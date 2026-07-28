*This project has been created as part of the 42 curriculum by cbezenco.*

---

# Inception

## Description

Inception is a system administration project from the 42 curriculum. The goal is to design and deploy a small but complete infrastructure using **Docker** and **Docker Compose**, running inside a virtual machine.

Each service runs in its own dedicated container, built from scratch using either Debian Bookworm Slim as a base image. No pre-built service images (such as the official WordPress or MariaDB Docker images) are used — everything is built manually via custom Dockerfiles.

### Services included

**Mandatory:**
- **NGINX** — Reverse proxy and HTTPS entry point (TLSv1.2/1.3 only)
- **WordPress + PHP-FPM** — Content management system
- **MariaDB** — Relational database for WordPress

**Bonus:**
- **Redis** — Object cache for WordPress, reducing database queries
- **FTP Server (vsftpd)** — File transfer access to the WordPress volume
- **Adminer** — Web-based database management interface
- **Portainer** — Web-based Docker management interface
- **Static Website** — A lightweight HTML/CSS/JS page served by a dedicated NGINX container

### Design choices

The infrastructure follows a strict separation of concerns:
- Each service lives in its own container
- Containers communicate through a private Docker bridge network (`inception`)
- Persistent data is stored in Docker volumes mapped to the host machine
- Non-sensitive configuration (domain, usernames, titles, emails) lives in a `.env` file; passwords live in **Docker secrets** (`secrets/*.txt`), never hardcoded in Dockerfiles or `docker-compose.yml`
- Only NGINX exposes a port to the outside world (443); all other services are internal

---

## Technical Comparisons

### Virtual Machines vs Docker

| | Virtual Machines | Docker |
|---|---|---|
| **Isolation** | Full OS isolation | Process-level isolation |
| **Size** | Several GB | A few MB to ~500MB |
| **Startup** | Minutes | Seconds |
| **Performance** | Overhead from hypervisor | Near-native performance |
| **Use case** | Full OS environments | Isolated, reproducible services |

Virtual machines emulate an entire hardware stack and run a full operating system. Docker containers share the host kernel and isolate only the application and its dependencies, making them much lighter and faster.

In this project, Docker runs **inside** a virtual machine (as required by the subject), combining both approaches: the VM provides an isolated environment, while Docker manages the individual services.

---

### Secrets vs Environment Variables

| | Docker Secrets | Environment Variables (.env) |
|---|---|---|
| **Storage** | Individual files, mounted read-only at `/run/secrets/<name>` | Plain text file on disk, injected as env vars |
| **Access** | Only the containers that declare the secret | Any process in the container (visible in `docker inspect`, `env`) |
| **Requires** | Docker Compose v2 (file-based, no Swarm needed) or Swarm (in-memory) | Docker Compose |
| **Complexity** | Slightly higher (read from a file path instead of a variable) | Simple |

This project uses **both**, split by sensitivity:

- **Docker secrets** for every password: `secrets/credentials.txt` (shared password used for the WordPress admin, the WordPress regular user, the FTP account and the Portainer admin), `secrets/db_password.txt` (WordPress DB user) and `secrets/db_root_password.txt` (MariaDB root). These are declared under the top-level `secrets:` key in `docker-compose.yml`, attached only to the services that need them, and read inside each `init.sh` with `cat /run/secrets/<name>` instead of being exported as environment variables.
- **`.env` file** for everything non-sensitive: domain name, database/table names, WordPress titles and usernames, emails, Redis host/port, FTP username. These values aren't secret on their own and are convenient to pass as regular environment variables.

Contrary to a common misconception, Compose does **not** require Swarm to use secrets — file-based secrets (as used here) work with plain `docker compose up` and are mounted as regular files inside the container, readable only by the services listed under that service's `secrets:` key.

---

### Docker Network vs Host Network

| | Docker Network (bridge) | Host Network |
|---|---|---|
| **Isolation** | Containers have their own network namespace | Containers share the host's network stack |
| **Security** | High — containers only see each other if on the same network | Low — all host ports are accessible |
| **Port mapping** | Explicit (`ports: "443:443"`) | None needed |
| **Performance** | Slight overhead | Native |

This project uses a **custom bridge network** (`inception`). All containers are connected to it and can communicate using their service names as hostnames (e.g., `wordpress:9000`, `mariadb:3306`). Only NGINX exposes a port to the host machine.

Host networking would expose all container ports directly to the host, breaking isolation and creating security risks — which goes against the project's requirements.

---

### Docker Volumes vs Bind Mounts

| | Docker Volumes | Bind Mounts |
|---|---|---|
| **Managed by** | Docker | The host filesystem |
| **Portability** | High | Depends on host path |
| **Performance** | Optimized by Docker | Direct filesystem access |
| **Use case** | Persistent service data | Development, shared files |

This project uses **bind mounts** configured as named volumes in Docker Compose. Data is stored at explicit paths on the host (`~/data/mariadb`, `~/data/wordpress`) and mounted into the containers. This ensures data persists across container restarts and `make re` cycles, and makes it easy to inspect or back up the data directly from the host.

---

## Instructions

### Prerequisites

- A virtual machine running **Debian Bookworm**
- **Docker** and **Docker Compose** installed
- **make** installed

### Installation

**1. Clone the repository**


**2. Create the `.env` file:**
```bash
# Create srcs/.env with the non-sensitive settings:
# DOMAIN_NAME, DB_NAME, DB_USER, WP_TITLE, WP_ADMIN, WP_ADMIN_EMAIL,
# WP_USER, WP_USER_EMAIL, WP_REDIS_HOST, WP_REDIS_PORT, FTP_USER
```

**3. Create the secrets files:**
```bash
mkdir -p secrets
echo -n "your_shared_password"    > secrets/credentials.txt
echo -n "your_db_user_password"   > secrets/db_password.txt
echo -n "your_db_root_password"   > secrets/db_root_password.txt
```
> `credentials.txt` is shared by the WordPress admin, the WordPress regular user, the FTP account and the Portainer admin — they all use the same password.

**4. Add the domain to your hosts file:**
```bash
sudo nano /etc/hosts
# Add: 127.0.0.1   cbezenco.42.fr
```

**5. Build and start the project:**
```bash
make
```

### Available commands

| Command | Description |
|---|---|
| `make` | Create data directories and start all services |
| `make down` | Stop all containers |
| `make re` | Restart all containers |
| `make clean` | Stop containers and remove data |
| `make fclean` | Full cleanup including Docker volumes and images |

### Accessing the services

| Service | URL |
|---|---|
| WordPress | https://cbezenco.42.fr |
| Adminer | http://cbezenco.42.fr:8080/adminer.php |
| Portainer | http://cbezenco.42.fr:9000 |
| Static website | http://cbezenco.42.fr:8081 |
| FTP | ftp://cbezenco.42.fr:21 |

> **Note:** NGINX uses a self-signed SSL certificate. Your browser will show a security warning — click "Advanced" and proceed to the site.

---

## Resources

### Documentation

- [Docker official documentation](https://docs.docker.com)
- [Docker Compose reference](https://docs.docker.com/compose/)
- [NGINX documentation](https://nginx.org/en/docs/)
- [MariaDB Knowledge Base](https://mariadb.com/kb/en/)
- [PHP-FPM configuration](https://www.php.net/manual/en/install.fpm.configuration.php)
- [WP-CLI documentation](https://wp-cli.org/)
- [Redis documentation](https://redis.io/docs/)
- [vsftpd documentation](https://security.appspot.com/vsftpd.html)
- [Portainer documentation](https://docs.portainer.io)

### Articles & tutorials

- [Docker networking explained](https://docs.docker.com/network/)
- [Docker volumes vs bind mounts](https://docs.docker.com/storage/volumes/)
- [Understanding Docker secrets](https://docs.docker.com/engine/swarm/secrets/)
- [WordPress Redis Object Cache plugin](https://wordpress.org/plugins/redis-cache/)

### Use of AI

**Claude (Anthropic)** was used throughout this project as a learning and debugging assistant. Specifically:

- **Understanding concepts** — Docker networking, volumes, bind mounts, TLS configuration, PHP-FPM pool settings
- **Dockerfile structure** — guidance on best practices (layer caching, `--no-cache`, `exec` form for entrypoints)
- **Debugging** — interpreting error logs from MariaDB, NGINX, and WordPress containers, identifying timing issues between services
- **Configuration files** — reviewing and correcting `vsftpd.conf`, `nginx.conf`, `my.cnf`, and `www.conf`
- **Shell scripting** — writing and fixing the `init.sh` scripts for each service, in particular the MariaDB initialization sequence and the WordPress readiness loop

AI was used as a support tool to accelerate understanding, not to blindly generate code. Each configuration was reviewed, tested, and adapted to the specific requirements of the project.