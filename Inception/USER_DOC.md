# User Documentation

This document explains how to use the Inception stack as an end user or administrator.

## 1. What services are provided?

| Service | What it does | How you reach it |
|---|---|---|
| **NGINX** | Web server and only entry point. Serves the site over HTTPS (TLS 1.2 / 1.3). | `https://cbezenco.42.fr` (port 443) |
| **WordPress (PHP-FPM)** | The website and its administration panel. | Through NGINX |
| **MariaDB** | The database that stores the site content and accounts. | Internal only (not reachable from outside) |

Only HTTPS on port 443 is available. Plain HTTP (port 80) is not served.

## 2. Start and stop the project

All commands are run from the root of the repository.

| Action | Command |
|---|---|
| Start (build if needed) | `make` |
| Stop (data is kept) | `make down` |
| Restart (data is kept) | `make re` |
| Remove containers, network, volumes and images | `make clean` |
| Remove everything **including the data** | `make fclean` |

> ⚠️ `make fclean` deletes the database and the WordPress files in `/home/<login>/data`. Do not use it if you want to keep your site.

The first start takes a few minutes (images are built and WordPress is installed).

## 3. Access the website and the administration panel

1. Make sure the domain points to the machine: `/etc/hosts` must contain `127.0.0.1   cbezenco.42.fr`.
   (If your browser runs on Windows, add the same line to `C:\Windows\System32\drivers\etc\hosts`.)
2. Open **https://cbezenco.42.fr** for the website.
3. Your browser shows a security warning because the certificate is self-signed: choose *Advanced* then *Continue*.
4. For the administration panel, open **https://cbezenco.42.fr/wp-admin** and log in with the administrator account.

Visitors are not logged in by default. Log in at `https://cbezenco.42.fr/wp-login.php` to post a comment or to administrate.

Accounts:

| Account | Role | What it can do |
|---|---|---|
| `LeMaitre` | Administrator | Everything: pages, users, plugins, settings |
| `cbezenco` | Author | Write posts, leave comments |

## 4. Locate and manage the credentials

Credentials are stored locally and **are not in Git**:

| Where | Content |
|---|---|
| `srcs/.env` | Non-sensitive settings: domain name, usernames, e-mails, site title |
| `secrets/db_password.txt` | Password of the database user |
| `secrets/db_root_password.txt` | Password of the database `root` account |
| `secrets/wp_admin_password.txt` | Password of the WordPress administrator (`LeMaitre`) |
| `secrets/wp_user_password.txt` | Password of the WordPress user (`cbezenco`) |

To read a password: `cat secrets/wp_admin_password.txt`.

**Changing a password**: passwords are applied only when the service is first initialised. To change one:

1. Edit the file in `secrets/`.
2. Stop the stack and delete the data: `make fclean`.
3. Start again with `make`.

(This resets the website. A password can also be changed from the WordPress administration panel without losing data, but then the file in `secrets/` no longer matches.)

## 5. Check that the services are running correctly

**Containers**

```bash
docker compose -f srcs/docker-compose.yml ps
```

Expected: `nginx`, `wordpress` and `mariadb` are `Up`, and `mariadb` is `(healthy)`.

**Website and TLS**

```bash
curl -k -I https://cbezenco.42.fr          # expected: HTTP/1.1 200 OK (or a redirect)
curl -m 3 http://cbezenco.42.fr            # expected: fails, nothing listens on port 80
echo | openssl s_client -connect cbezenco.42.fr:443 2>/dev/null | grep Protocol
                                           # expected: TLSv1.2 or TLSv1.3
```

**WordPress accounts**

```bash
docker exec wordpress wp user list --allow-root
```

**Database**

```bash
# 1. The server answers
docker exec mariadb sh -c 'mysqladmin -u root -p"$(cat /run/secrets/db_root_password)" ping'
# expected: mysqld is alive

# 2. Open a session as the WordPress database user (type EXIT; to leave)
docker exec -it mariadb sh -c 'mysql -u cbezenco -p"$(cat /run/secrets/db_password)" wordpress'

# 3. Or check in one command that the database is not empty
docker exec mariadb sh -c 'mysql -u cbezenco -p"$(cat /run/secrets/db_password)" wordpress -e "SHOW TABLES;"'
# expected: the wp_* tables of WordPress
```

**Logs of a service** (`nginx`, `wordpress` or `mariadb`):

```bash
docker compose -f srcs/docker-compose.yml logs <service>
```
