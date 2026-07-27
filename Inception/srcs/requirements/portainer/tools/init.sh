#!/bin/bash

MDP=$(cat /run/secrets/credentials)

HASHED=$(htpasswd -nbB admin "${MDP}" | cut -d: -f2)

# Lancer Portainer en foreground
# --bind définit l'adresse et le port d'écoute
# --data définit où Portainer stocke ses données
exec /portainer/portainer \
    --bind=:9000 \
    --data=/data/portainer \
    --admin-password="${HASHED}"