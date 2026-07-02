FROM debian:bookworm-slim

RUN apt-get update && apt-get install -y \
    php-fpm \
    php-mysql \
    wget \
    && rm -rf /var/lib/apt/lists/*

COPY conf/www.conf /etc/php/8.2/fpm/pool.d/www.conf

COPY tools/init.sh /init.sh
RUN chmod +x /init.sh

# On crée le dossier où sera installé WordPress
RUN mkdir -p /var/www/wordpress
WORKDIR /var/www/wordpress

EXPOSE 9000

ENTRYPOINT ["/init.sh"]

