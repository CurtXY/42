#!/bin/bash

# Créer l'utilisateur FTP s'il n'existe pas
if ! id -u ${FTP_USER} > /dev/null 2>&1; then
    # Créer l'utilisateur avec /var/www/wordpress comme home
    useradd -m -d /var/www/wordpress -s /bin/bash ${FTP_USER}
    
    # Définir son mot de passe
    MDP=$(cat /run/secrets/credentials)
    echo "${FTP_USER}:${MDP}" | chpasswd
    
    # Donner les droits sur le dossier WordPress
    chown -R ${FTP_USER}:${FTP_USER} /var/www/wordpress
fi

# Lancer vsftpd en foreground
exec vsftpd /etc/vsftpd.conf