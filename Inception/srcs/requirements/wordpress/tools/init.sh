#!/bin/bash

# On vérifie que WordPress n'est pas déjà installé
if [ ! -f "/var/www/wordpress/wp-config.php" ]; then

    # On télécharge WP-CLI, un outil en ligne de commande
    # pour gérer WordPress sans interface graphique
    wget -O /usr/local/bin/wp https://raw.githubusercontent.com/wp-cli/builds/gh-pages/phar/wp-cli.phar
    chmod +x /usr/local/bin/wp

    # On télécharge les fichiers WordPress
    wp core download --allow-root --locale=fr_FR

    # On crée le fichier wp-config.php avec les infos
    # de connexion à MariaDB
    DB_PASSWORD=$(cat /run/secrets/db_password)
    wp config create \
        --allow-root \
        --dbname=${DB_NAME} \
        --dbuser=${DB_USER} \
        --dbpass=${DB_PASSWORD} \
        --dbhost=mariadb:3306

    # On installe WordPress
    WP_PASSWORD=$(cat /run/secrets/credentials)
    wp core install \
        --allow-root \
        --url=${DOMAIN_NAME} \
        --title=${WP_TITLE} \
        --admin_user=${WP_ADMIN} \
        --admin_password=${WP_PASSWORD} \
        --admin_email=${WP_ADMIN_EMAIL}

    # On crée un utilisateur WordPress classique (non admin)
    wp user create \
        --allow-root \
        ${WP_USER} \
        ${WP_USER_EMAIL} \
        --user_pass=${WP_PASSWORD} \
        --role=author

fi

# Installer et activer le plugin Redis Object Cache
wp plugin install redis-cache --allow-root --activate

# Configurer WordPress pour utiliser Redis
wp config set WP_REDIS_HOST redis --allow-root
wp config set WP_REDIS_PORT 6379 --allow-root
wp config set WP_CACHE true --type=constant --allow-root

# Activer le cache Redis
wp redis enable --allow-root

# On lance PHP-FPM en foreground
# Le '-F' signifie foreground, obligatoire pour Docker
exec php-fpm8.2 -F