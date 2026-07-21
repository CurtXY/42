# Developer Documentation — Inception

## Prerequisites

Before setting up the project, make sure the following are installed on your machine (or virtual machine):

```bash
# Check Docker
docker --version          # Docker 24.x or later recommended

# Check Docker Compose
docker compose version    # v2.x or later required (not docker-compose v1)

# Check make
make --version

# Check git
git --version
```

### Installing Docker on Debian

```bash
sudo apt update
sudo apt install -y ca-certificates curl gnupg

sudo install -m 0755 -d /etc/apt/keyrings
curl -fsSL https://download.docker.com/linux/debian/gpg | sudo gpg --dearmor -o /etc/apt/keyrings/docker.gpg
sudo chmod a+r /etc/apt/keyrings/docker.gpg

echo \
  "deb [arch=amd64 signed-by=/etc/apt/keyrings/docker.gpg] https://download.docker.com/linux/debian \
  $(lsb_release -cs) stable" | \
  sudo tee /etc/apt/sources.list.d/docker.list > /dev/null

sudo apt update
sudo apt install -y docker-ce docker-ce-cli containerd.io docker-compose-plugin

# Add your user to the docker group (avoids using sudo)
sudo usermod -aG docker $USER
# Log out and back in for this to take effect
```

---

## Project structure

```
Inception/
├── Makefile
├── README.md
├── USER_DOC.md
├── DEV_DOC.md
└── srcs/
    ├── .env                         ← sensitive configuration (never commit this)
    ├── docker-compose.yml
    └── requirements/
        ├── nginx/
        │   ├── Dockerfile
        │   ├── conf/nginx.conf
        │   └── tools/init.sh
        ├── wordpress/
        │   ├── Dockerfile
        │   ├── conf/www.conf
        │   └── tools/init.sh
        ├── mariadb/
        │   ├── Dockerfile
        │   ├── conf/50-server.cnf
        │   └── tools/init.sh
        └── bonus/
            ├── redis/
            │   ├── Dockerfile
            │   └── conf/redis.conf
            ├── ftp/
            │   ├── Dockerfile
            │   ├── conf/vsftpd.conf
            │   └── tools/init.sh
            ├── adminer/
            │   ├── Dockerfile
            │   └── tools/init.sh
            ├── portainer/
            │   ├── Dockerfile
            │   └── tools/init.sh
            └── website/
                ├── Dockerfile
                ├── conf/nginx.conf
                └── site/
                    ├── index.html
                    ├── style.css
                    └── script.js
```

---

## Setting up the environment from scratch

### 1. Clone the repository

```bash
git clone https://github.com/cbezenco/inception.git
cd inception
```

### 2. Create the `.env` file

The `.env` file is not tracked by Git. You must create it manually:

```bash
# srcs/.env

# Domain
DOMAIN_NAME=cbezenco.42.fr

# MariaDB
DB_NAME=wordpress
DB_USER=wp_user
DB_PASSWORD=your_db_password
DB_ROOT_PASSWORD=your_root_password

# WordPress
WP_TITLE=My Inception Site
WP_ADMIN=cbezenco_admin
WP_ADMIN_PASSWORD=your_wp_admin_password
WP_ADMIN_EMAIL=admin@cbezenco.42.fr
WP_USER=cbezenco_user
WP_USER_PASSWORD=your_wp_user_password
WP_USER_EMAIL=user@cbezenco.42.fr

# Redis
WP_REDIS_HOST=redis
WP_REDIS_PORT=6379

# FTP
FTP_USER=ftpuser
FTP_PASSWORD=your_ftp_password

# Portainer
PORTAINER_ADMIN_PASSWORD=your_portainer_password
```

> ⚠️ The WordPress admin username must **not** contain the word `admin`.

### 3. Configure your hosts file

Add the domain to your system hosts file so the browser can resolve it locally:

```bash
sudo nano /etc/hosts
# Add this line:
127.0.0.1   cbezenco.42.fr
```

On Windows (if accessing from the host machine):
```
C:\Windows\System32\drivers\etc\hosts
# Add:
127.0.0.1   cbezenco.42.fr
```

---

## Building and launching the project

### Using the Makefile (recommended)

```bash
# Build all images and start all containers
make

# Stop all containers (data is preserved)
make down

# Restart everything (stop + start)
make re

# Remove containers and all data directories
make clean

# Full cleanup: containers, images, volumes, data
make fclean
```

### Using Docker Compose directly

```bash
# Build and start
docker compose -f srcs/docker-compose.yml up --build -d

# Stop
docker compose -f srcs/docker-compose.yml down

# Rebuild a single service
docker compose -f srcs/docker-compose.yml up --build -d nginx
```

---

## Managing containers

### View all containers and their status
```bash
docker compose -f srcs/docker-compose.yml ps
```

### View logs
```bash
# All services
docker compose -f srcs/docker-compose.yml logs

# Single service with live follow
docker compose -f srcs/docker-compose.yml logs -f wordpress

# Last 50 lines
docker compose -f srcs/docker-compose.yml logs --tail=50 mariadb
```

### Execute a command inside a container
```bash
# Open a bash shell inside wordpress
docker exec -it wordpress bash

# Run a WP-CLI command
docker exec -it wordpress wp plugin list --allow-root

# Connect to MariaDB
docker exec -it mariadb mysql -u root -p
```

### Restart a single service
```bash
docker compose -f srcs/docker-compose.yml restart nginx
```

### Rebuild a single service after changes
```bash
docker compose -f srcs/docker-compose.yml up --build -d <service>
```

---

## Managing volumes

### List all volumes
```bash
docker volume ls
```

You should see:
```
srcs_mariadb_data
srcs_wordpress_data
srcs_portainer_data
```

### Inspect a volume
```bash
docker volume inspect srcs_mariadb_data
```

### Remove all volumes (full reset)
```bash
docker volume rm $(docker volume ls -q)
```

> ⚠️ This will delete all persistent data. Always run `make fclean` first to stop containers before removing volumes.

---

## Where data is stored and how it persists

All persistent data is stored on the **host machine** (or VM) using bind mounts:

| Service | Host path | Container path |
|---|---|---|
| MariaDB | `~/data/mariadb` | `/var/lib/mysql` |
| WordPress | `~/data/wordpress` | `/var/www/wordpress` |
| Portainer | `~/data/portainer` | `/data/portainer` |

### How persistence works

When a container is stopped or removed, the data in these host directories is **not deleted**. When the container restarts, Docker remounts the same directories and the service picks up exactly where it left off.

The only way to lose data is to explicitly delete these directories:
```bash
sudo rm -rf ~/data/mariadb
sudo rm -rf ~/data/wordpress
sudo rm -rf ~/data/portainer
```

This is what `make clean` and `make fclean` do.

---

## Useful Docker commands for debugging

```bash
# View all images built by the project
docker images | grep srcs

# Inspect the inception network
docker network inspect srcs_inception

# Check resource usage of all containers
docker stats

# View the full logs of a crashed container
docker compose -f srcs/docker-compose.yml logs mariadb 2>&1 | tail -50

# Check if a port is open on the host
ss -tlnp | grep 443

# Test HTTPS from the terminal
curl -vk https://cbezenco.42.fr

# Test Redis connection
docker exec -it redis redis-cli ping

# Monitor Redis cache activity in real time
docker exec -it redis redis-cli MONITOR

# Check WordPress Redis status
docker exec -it wordpress wp redis status --allow-root
```

---

## Common issues and fixes

### MariaDB keeps restarting
```bash
docker compose -f srcs/docker-compose.yml logs mariadb
```
Most likely causes:
- Missing `/run/mysqld` directory → add `mkdir -p /run/mysqld && chown mysql:mysql /run/mysqld` to `init.sh`
- Stale data in volume from a previous failed init → run `make fclean && sudo rm -rf ~/data/mariadb && make`

### WordPress shows "wp-config.php not found"
MariaDB was not ready when WordPress tried to connect. The `init.sh` should include a wait loop:
```bash
while ! mysqladmin ping -h mariadb -u ${DB_USER} -p${DB_PASSWORD} --silent 2>/dev/null; do
    sleep 2
done
```

### Permission denied on Docker socket
```bash
sudo usermod -aG docker $USER
# Log out and back in
```

### Domain not resolving in browser
Check that the hosts file on the **machine running the browser** contains:
```
127.0.0.1   cbezenco.42.fr
```
On Windows, this is `C:\Windows\System32\drivers\etc\hosts` (requires admin rights).
After editing, flush the DNS cache:
```bash
# Linux
sudo systemd-resolve --flush-caches

# Windows (PowerShell as admin)
ipconfig /flushdns
```