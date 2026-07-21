#!/bin/bash

# Lancer Portainer en foreground
# --bind définit l'adresse et le port d'écoute
# --data définit où Portainer stocke ses données
exec /portainer/portainer \
    --bind=:9000 \
    --data=/data/portainer