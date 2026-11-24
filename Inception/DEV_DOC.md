# Developer Documentation

This document explains how to set up, build and maintain the project.

## 1. Set up the environment from scratch

### Prerequisites

- Linux virtual machine (Debian or Ubuntu)
- Docker Engine with the Compose plugin
- `make` and `git`

```bash
docker --version
docker compose version
make --version
```

Your user must be allowed to use Docker (`sudo usermod -aG docker $USER`, then log out and in again). `make fclean` also uses `sudo`.

### Configuration files

Two things are **not** in the repository and must be created locally:

**`srcs/.env`** : non-sensitive settings.

| Variable | Used by | Meaning |
|---|---|---|
| `DOMAIN_NAME` | nginx, wordpress | Domain of the site (`login.42.fr`) and CN of the certificate |
| `DB_NAME` | mariadb, wordpress | Name of the WordPress database |
| `DB_USER` | mariadb, wordpress | Database user of WordPress |
| `WP_TITLE` | wordpress | Site title |
| `WP_ADMIN`, `WP_ADMIN_EMAIL` | wordpress | Administrator (name must not contain `admin`) |
| `WP_USER`, `WP_USER_EMAIL` | wordpress | Second user (role `author`) |

**`secrets/`** : one password per file. Docker mounts them read-only in `/run/secrets/<name>` of the services that declare them.

| File | Mounted in | Read by |
|---|---|---|
| `db_password.txt` | mariadb, wordpress | MariaDB init (creates the user), WordPress init (`wp config create`) |
| `db_root_password.txt` | mariadb | MariaDB init, healthcheck |
| `wp_admin_password.txt` | wordpress | `wp core install` |
| `wp_user_password.txt` | wordpress | `wp user create` |

```bash
mkdir -p secrets
printf '%s' '<password>' > secrets/db_password.txt
printf '%s' '<password>' > secrets/db_root_password.txt
printf '%s' '<password>' > secrets/wp_admin_password.txt
printf '%s' '<password>' > secrets/wp_user_password.txt
```

Both `secrets/` and `srcs/.env` are listed in `.gitignore`. Never commit a password.

### Domain name

Add to `/etc/hosts` of the machine running the browser:

```
127.0.0.1   cbezenco.42.fr
```

## 2. Build and launch

### With the Makefile

| Command | Effect |
|---|---|
| `make` / `make up` | Create `/home/$USER/data/{mariadb,wordpress}` then `docker compose up --build -d` |
| `make down` | `docker compose down` (data kept) |
| `make re` | `down` then `up` |
| `make clean` | `docker compose down --volumes --rmi all` (project only) |
| `make fclean` | `clean`, then delete `/home/$USER/data` |

### With Docker Compose directly

```bash
mkdir -p ~/data/mariadb ~/data/wordpress     # the directories must exist
docker compose -f srcs/docker-compose.yml up --build -d
docker compose -f srcs/docker-compose.yml down
docker compose -f srcs/docker-compose.yml config   # validate and print the resolved file
```

### Startup order

`mariadb` has a healthcheck (`mysqladmin ping` using the root secret). `wordpress` waits for it with `depends_on: condition: service_healthy`, and `nginx` waits for `wordpress`.

## 3. Manage containers and volumes

```bash
docker compose -f srcs/docker-compose.yml ps              # status
docker compose -f srcs/docker-compose.yml logs -f nginx   # follow the logs of a service
docker exec -it wordpress bash                            # shell in a container
docker compose -f srcs/docker-compose.yml restart nginx   # restart one service
docker compose -f srcs/docker-compose.yml up --build -d nginx   # rebuild one service

# WordPress
docker exec wordpress wp user list --allow-root
docker exec wordpress wp option get siteurl --allow-root

# Database
docker exec -it mariadb sh -c 'mysql -u root -p"$(cat /run/secrets/db_root_password)"'

# Network and volumes
docker network ls
docker network inspect srcs_inception
docker volume ls
docker volume inspect srcs_wordpress_data      # "device" must be /home/<login>/data/wordpress
```

Docker Compose prefixes the names of the network and the volumes with the project name (`srcs`, the folder of the compose file).

## 4. Where the data is stored and how it persists

| Data | Volume | Host path | Container path |
|---|---|---|---|
| Database | `srcs_mariadb_data` | `/home/<login>/data/mariadb` | `/var/lib/mysql` |
| WordPress files (core, themes, plugins, uploads, `wp-config.php`) | `srcs_wordpress_data` | `/home/<login>/data/wordpress` | `/var/www/wordpress` (read-only in nginx) |

The volumes are Docker **named volumes** created with the `local` driver and `driver_opts` (`type: none`, `o: bind`, `device: ...`): Docker manages them, but the content is stored in `/home/<login>/data` on the host.

Persistence:

- `make down` / `make re` / a reboot keep the data: the same volumes are re-attached at the next start.
- The init scripts are **idempotent**: MariaDB only initialises when the database does not exist, and WordPress only downloads, configures and installs what is missing. A restart never overwrites existing data.
- `make fclean` deletes the data. After that, the next `make` starts from a clean state.

> A volume keeps its content between builds. When you change a secret, a `.env` value or an init script, the change is **not** applied to an existing volume: reset the data (`make fclean`, or `sudo rm -rf ~/data`).
