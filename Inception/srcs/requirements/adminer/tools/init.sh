#!/bin/bash

# Lancer le serveur PHP intégré en foreground
# -S définit l'adresse et le port d'écoute
# -t définit le dossier racine des fichiers web
exec php -S 0.0.0.0:8080 -t /var/www/html