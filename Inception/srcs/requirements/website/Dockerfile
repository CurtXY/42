FROM debian:bookworm-slim

RUN apt-get update && apt-get install -y \
    nginx \
    && rm -rf /var/lib/apt/lists/*

# Copier les fichiers du site
COPY site/ /var/www/website/

# Copier la config nginx
COPY conf/nginx.conf /etc/nginx/sites-available/default

EXPOSE 8081

CMD ["nginx", "-g", "daemon off;"]