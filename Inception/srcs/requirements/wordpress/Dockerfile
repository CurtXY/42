FROM debian:bookworm-slim

RUN apt-get update && apt-get install -y --no-install-recommends \
        php-fpm \
        php-mysql \
        php-curl \
        php-mbstring \
        php-xml \
        ca-certificates \
        wget \
    && rm -rf /var/lib/apt/lists/*

RUN wget -O /usr/local/bin/wp \
        https://raw.githubusercontent.com/wp-cli/builds/gh-pages/phar/wp-cli.phar \
    && chmod +x /usr/local/bin/wp \
    && mkdir -p /run/php /var/www/wordpress

COPY conf/www.conf /etc/php/8.2/fpm/pool.d/www.conf
COPY tools/init.sh /usr/local/bin/init.sh
RUN chmod +x /usr/local/bin/init.sh

WORKDIR /var/www/wordpress

EXPOSE 9000

ENTRYPOINT [ "/usr/local/bin/init.sh" ]