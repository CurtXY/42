#!/bin/bash

# On génère un certificat SSL auto-signé
# Inception interdit d'utiliser un vrai certificat
if [ ! -f "/etc/nginx/ssl/nginx.crt" ]; then

    mkdir -p /etc/nginx/ssl

    openssl req -x509 -nodes \
        -days 365 \
        -newkey rsa:2048 \
        -keyout /etc/nginx/ssl/nginx.key \
        -out /etc/nginx/ssl/nginx.crt \
        -subj "/CN=${DOMAIN_NAME}"
fi

envsubst '${DOMAIN_NAME}' < /etc/nginx/sites-available/default > /etc/nginx/conf.d/default.conf

# On lance NGINX en foreground
exec nginx -g "daemon off;"