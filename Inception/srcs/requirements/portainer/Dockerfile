FROM debian:bookworm-slim

RUN apt-get update && apt-get install -y \
    curl \
    apache2-utils \
    && rm -rf /var/lib/apt/lists/*

# Télécharger le binaire Portainer CE
RUN curl -L https://github.com/portainer/portainer/releases/download/2.20.3/portainer-2.20.3-linux-amd64.tar.gz \
    | tar -xz -C /

COPY tools/init.sh /init.sh
RUN chmod +x /init.sh

EXPOSE 9000

ENTRYPOINT ["/init.sh"]