#!/bin/bash

mkdir -p /run/mysqld
chown mysql:mysql /run/mysqld

# On initialise les fichiers système de MariaDB
# seulement si ce n'est pas déjà fait (premier démarrage)
if [ ! -d "/var/lib/mysql/mysql" ]; then
    mysql_install_db --user=mysql --datadir=/var/lib/mysql
fi

# On démarre MariaDB temporairement pour pouvoir
# exécuter des commandes SQL
mysqld_safe --skip-networking &
sleep 5

# On crée la base de données WordPress
mysql -u root -e "CREATE DATABASE IF NOT EXISTS ${DB_NAME};"

# On crée l'utilisateur WordPress
DB_PASSWORD=$(cat /run/secrets/db_password)
mysql -u root -e "CREATE USER IF NOT EXISTS '${DB_USER}'@'%' IDENTIFIED BY '${DB_PASSWORD}';"

# On lui donne tous les droits sur la DB WordPress
mysql -u root -e "GRANT ALL PRIVILEGES ON ${DB_NAME}.* TO '${DB_USER}'@'%';"

# On sécurise le compte root avec un mot de passe
DB_ROOT_PASSWORD=$(cat /run/secrets/db_root_password)
mysql -u root -e "ALTER USER 'root'@'localhost' IDENTIFIED BY '${DB_ROOT_PASSWORD}';"

# On applique les changements de droits
mysql -u root -e "FLUSH PRIVILEGES;"

# On arrête le MariaDB temporaire
mysqladmin -u root -p${DB_ROOT_PASSWORD} shutdown

# On lance MariaDB en foreground (obligatoire pour Docker)
exec mysqld_safe