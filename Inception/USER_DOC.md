# User Documentation — Inception

## What is this project?

Inception is a web infrastructure running entirely in Docker containers. It provides a complete WordPress website with several supporting services, all accessible from your browser.

---

## Services provided

| Service | Description | URL |
|---|---|---|
| **WordPress** | The main website | https://cbezenco.42.fr |
| **Adminer** | Database management interface | http://cbezenco.42.fr:8080/adminer.php |
| **Portainer** | Docker container management | http://cbezenco.42.fr:9000 |
| **Static website** | Informational page about the stack | http://cbezenco.42.fr:8081 |
| **FTP Server** | File transfer access to WordPress files | ftp://cbezenco.42.fr (port 21) |

---

## Starting and stopping the project

### Start the project
From the root of the repository:
```bash
make
```
This will create the necessary data directories, build all Docker images, and start all containers in the background.

### Stop the project
```bash
make down
```
This stops all running containers. Your data is preserved.

### Restart the project
```bash
make re
```
This stops and restarts all containers without losing any data.

---

## Accessing the website

### WordPress (main site)
1. Open your browser and go to `https://cbezenco.42.fr`
2. Your browser will show a security warning about the SSL certificate — this is expected since the certificate is self-signed. Click **Advanced** then **Proceed to cbezenco.42.fr**
3. The WordPress site will load normally

### WordPress administration panel
1. Go to `https://cbezenco.42.fr/wp-admin`
2. Log in with the administrator credentials (see section below)
3. From here you can manage posts, pages, users, plugins and settings

---

## Credentials

Usernames, emails and other non-sensitive settings are stored in `srcs/.env`. Passwords are **not** in `.env` — they're kept separately as Docker secrets, in individual files under the `secrets/` folder at the root of the project:

```bash
cat srcs/.env                          # usernames, domain, titles, emails...
cat secrets/credentials.txt            # shared password (see table below)
cat secrets/db_password.txt            # WordPress DB user password
cat secrets/db_root_password.txt       # MariaDB root password
```

> `secrets/credentials.txt` holds a **single shared password** used for four different logins: the WordPress admin, the WordPress regular user, the FTP account, and the Portainer admin. Same password, four accounts.

### WordPress
| What | Where to find it |
|---|---|
| Admin username | `WP_ADMIN` in `.env` |
| Admin password | `secrets/credentials.txt` |
| Admin email | `WP_ADMIN_EMAIL` in `.env` |
| Regular user | `WP_USER` in `.env` |
| Regular user password | `secrets/credentials.txt` |

### Database (Adminer)
| What | Where to find it |
|---|---|
| Database name | `DB_NAME` in `.env` |
| Database user | `DB_USER` in `.env` |
| Database password | `secrets/db_password.txt` |
| Root password | `secrets/db_root_password.txt` |

### FTP
| What | Where to find it |
|---|---|
| FTP username | `FTP_USER` in `.env` |
| FTP password | `secrets/credentials.txt` |

### Portainer
| What | Where to find it |
|---|---|
| Admin username | `admin` (fixed) |
| Admin password | `secrets/credentials.txt` |

---

## Accessing Adminer (database interface)

1. Go to `http://cbezenco.42.fr:8080/adminer.php`
2. Fill in the connection form:
   - **System:** MySQL
   - **Server:** `mariadb`
   - **Username:** value of `DB_USER` in `.env`
   - **Password:** value in `secrets/db_password.txt`
   - **Database:** value of `DB_NAME` in `.env`
3. Click **Login**

From Adminer you can browse tables, run SQL queries, and inspect the WordPress database.

---

## Accessing Portainer (Docker management)

1. Go to `http://cbezenco.42.fr:9000`
2. Log in with username `admin` and the password from `secrets/credentials.txt`
3. Select the **local** Docker environment
4. You can now see all running containers, their logs, resource usage, volumes, and networks

---

## Checking that services are running correctly

### Quick check from the terminal
```bash
docker compose -f srcs/docker-compose.yml ps
```
All services should show status **Up**. If any show **Restarting**, check the logs.

### Check logs for a specific service
```bash
# Replace <service> with: mariadb, wordpress, nginx, redis, ftp, adminer, portainer, website
docker compose -f srcs/docker-compose.yml logs <service>
```

### Check Redis cache is working
```bash
docker exec -it redis redis-cli ping
# Expected response: PONG

docker exec -it wordpress wp redis status --allow-root
# Expected: Status: Connected
```

### Check MariaDB is running
```bash
docker exec -it mariadb mysqladmin -u root -p"$(cat secrets/db_root_password.txt)" ping
# Expected: mysqld is alive
```

### Check from the browser
Visit each service URL listed in the table above. If WordPress loads correctly at `https://cbezenco.42.fr`, the full stack (NGINX → PHP-FPM → MariaDB) is working.

---

## Using the FTP server

You can use **FileZilla** (or any FTP client) to connect:

1. Open FileZilla
2. Enter the following in the quickconnect bar:
   - **Host:** `cbezenco.42.fr`
   - **Username:** value of `FTP_USER` in `.env`
   - **Password:** value in `secrets/credentials.txt`
   - **Port:** `21`
3. Click **Quickconnect**

You will see the WordPress files on the right panel. You can upload, download, or delete files directly.