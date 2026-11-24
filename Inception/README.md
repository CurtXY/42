*This project has been created as part of the 42 curriculum by cbezenco.*

# Inception

## Description

Inception is a system administration project from the 42 curriculum. The goal is to build a small web infrastructure with **Docker** and **Docker Compose**, inside a virtual machine.

The stack is made of three services, each running in its own container and built from our own Dockerfile (no ready-made service image is pulled):

| Service | Role |
|---|---|
| **NGINX** | The only entry point of the infrastructure. HTTPS on port 443 only, TLSv1.2 / TLSv1.3 only, self-signed certificate. |
| **WordPress + PHP-FPM** | The website. PHP-FPM executes the PHP code on port 9000; WordPress is installed and configured automatically with WP-CLI. No NGINX in this container. |
| **MariaDB** | The database used by WordPress. No NGINX in this container. |

How they work together:

```
Browser ──HTTPS:443──▶ NGINX ──FastCGI:9000──▶ WordPress (PHP-FPM) ──3306──▶ MariaDB
                          │                          │                          │
                          └──── wordpress_data ──────┘                  mariadb_data
```

All containers share a private Docker network (`inception`). Only NGINX publishes a port to the host.

### Project description

#### Use of Docker and sources included

```
.
├── Makefile                       builds and manages the stack through docker compose
├── secrets/                       one password per file (git-ignored)
└── srcs/
    ├── docker-compose.yml         services, network, volumes and secrets
    ├── .env                       non-sensitive settings (git-ignored)
    └── requirements/
        ├── nginx/      Dockerfile, conf/nginx.conf,  tools/init.sh
        ├── wordpress/  Dockerfile, conf/www.conf,    tools/init.sh
        └── mariadb/    Dockerfile, conf/my.cnf,      tools/init.sh
```

- Each service has its own `Dockerfile`, built from `debian:bookworm-slim` (the penultimate stable Debian). No `latest` tag is used.
- Each image has the same name as its service (`nginx`, `wordpress`, `mariadb`).
- `conf/` holds the configuration files, and `tools/init.sh` is the entrypoint script of the service. It prepares the service on first start and then runs the daemon with `exec`, in the foreground, so that the daemon is PID 1 (no `tail -f`, no infinite loop).
- The Makefile creates the data directories and drives `docker compose`.

#### Main design choices

- **One process per container**, one Dockerfile per service.
- **Idempotent initialisation**: the entrypoint scripts only initialise the database and install WordPress when they have not already been done, so a restart never wipes data.
- **MariaDB healthcheck**: WordPress only starts when MariaDB is healthy.
- **Restart policy**: `restart: always` brings a crashed container back.
- **Least privilege**: NGINX mounts the WordPress files read-only; each service only receives the secrets it needs.
- **No secret in an image**: passwords are Docker secrets read at runtime; they are never written in a Dockerfile, the compose file or the `.env`.

#### Virtual Machines vs Docker

A virtual machine emulates a whole computer and runs its own operating system and kernel on top of a hypervisor. It is strongly isolated but heavy (gigabytes, minutes to boot). A Docker container is a regular process of the host isolated with kernel features (namespaces, cgroups): it shares the host kernel, starts in seconds and weighs a few megabytes to a few hundred. Containers are ideal for packaging one service reproducibly; VMs are better when a full separate OS is required. In this project Docker runs **inside** a VM, as required by the subject.

#### Secrets vs Environment Variables

Environment variables are easy to use but leak easily: they are visible with `docker inspect`, inherited by every child process and often end up in logs. Docker secrets are files mounted read-only in `/run/secrets/<name>` of only the services that declare them. In this project the `.env` file holds non-sensitive settings (domain name, usernames, e-mails) and the **passwords are secrets** stored in `secrets/` and read by the init scripts with `cat /run/secrets/<name>`. Both `secrets/` and `srcs/.env` are git-ignored.

#### Docker Network vs Host Network

With the default `bridge` driver (the `inception` network), every container has its own network namespace; containers reach each other by service name (`wordpress:9000`, `mariadb:3306`) and nothing is reachable from the host unless a port is published. With `network: host` the container shares the host network stack: no isolation, port conflicts and a bigger attack surface. The subject forbids `network: host` and `links:`, and only NGINX publishes a port (443).

#### Docker Volumes vs Bind Mounts

A bind mount maps an existing host path directly into a container; a named volume is created and managed by Docker. The subject requires **named volumes** whose data ends up in `/home/<login>/data`. This is done by declaring `mariadb_data` and `wordpress_data` in the top-level `volumes:` section with the `local` driver and `driver_opts` (`type: none`, `o: bind`, `device: /home/${USER}/data/...`). They remain Docker named volumes (visible with `docker volume ls`) but their content is stored in a known place on the host, where it survives `make down` and reboots.

## Instructions

### Prerequisites

- A virtual machine running Debian or Ubuntu
- Docker with the Compose plugin (`docker compose`), `make`
- The domain `cbezenco.42.fr` must point to the machine (see below)

### Installation

1. **Clone the repository** and enter it.

2. **Create `srcs/.env`** (non-sensitive settings):

   ```
   DOMAIN_NAME=cbezenco.42.fr

   DB_NAME=wordpress
   DB_USER=cbezenco

   WP_TITLE=Inception
   WP_ADMIN=LeMaitre
   WP_ADMIN_EMAIL=LeMaitre@cbezenco.42.fr
   WP_USER=cbezenco
   WP_USER_EMAIL=cbezenco@cbezenco.42.fr
   ```

   The administrator name must not contain `admin`.

3. **Create the secrets** (one password per file, choose your own values):

   ```bash
   mkdir -p secrets
   printf '%s' '<password>' > secrets/db_password.txt
   printf '%s' '<password>' > secrets/db_root_password.txt
   printf '%s' '<password>' > secrets/wp_admin_password.txt
   printf '%s' '<password>' > secrets/wp_user_password.txt
   ```

4. **Point the domain to the machine** by adding this line to `/etc/hosts`:

   ```
   127.0.0.1   cbezenco.42.fr
   ```

5. **Build and start:**

   ```bash
   make
   ```

6. Open <https://cbezenco.42.fr>. The browser warns about the self-signed certificate: accept it.

### Makefile targets

| Command | Effect |
|---|---|
| `make` | Create `/home/<login>/data/*`, build the images and start the stack |
| `make down` | Stop and remove the containers (data is kept) |
| `make re` | `down` then `make` (data is kept) |
| `make clean` | Remove containers, network, Docker volumes and images of the project |
| `make fclean` | `clean` and delete the data in `/home/<login>/data` |

More details: [`USER_DOC.md`](USER_DOC.md) for usage and [`DEV_DOC.md`](DEV_DOC.md) for development.

## Resources

### Documentation

- [Docker documentation](https://docs.docker.com)
- [Dockerfile reference](https://docs.docker.com/reference/dockerfile/)
- [Dockerfile best practices](https://docs.docker.com/build/building/best-practices/)
- [Compose file reference](https://docs.docker.com/reference/compose-file/)
- [Compose secrets](https://docs.docker.com/compose/how-tos/use-secrets/)
- [Docker networking](https://docs.docker.com/engine/network/)
- [Docker storage (volumes, bind mounts)](https://docs.docker.com/engine/storage/)
- [NGINX: configuring HTTPS servers](https://nginx.org/en/docs/http/configuring_https_servers.html)
- [NGINX FastCGI module](https://nginx.org/en/docs/http/ngx_http_fastcgi_module.html)
- [PHP-FPM configuration](https://www.php.net/manual/en/install.fpm.configuration.php)
- [MariaDB Knowledge Base](https://mariadb.com/kb/en/)
- [WP-CLI commands](https://developer.wordpress.org/cli/commands/)
- [OpenSSL `req`](https://docs.openssl.org/master/man1/openssl-req/)

### Use of AI

- **Explaining concepts**: images vs containers, PID 1 and foreground processes, TLS, FastCGI, volumes, secrets, healthchecks, Docker networks.
- **Debugging**: reading error logs (typos in paths and directives, missing `;`, secrets mounted as directories, stale volumes) and explaining their cause.