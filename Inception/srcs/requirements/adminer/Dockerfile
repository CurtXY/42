FROM debian:bookworm-slim

RUN apt-get update && apt-get install -y \
    php \
    php-mysqli \
    wget \
    && rm -rf /var/lib/apt/lists/*

# Télécharger Adminer
RUN wget -O /var/www/html/adminer.php \
    https://www.adminer.org/latest.php

COPY tools/init.sh /init.sh
RUN chmod +x /init.sh

EXPOSE 8080

ENTRYPOINT ["/init.sh"]