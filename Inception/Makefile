# Variables
COMPOSE_FILE = srcs/docker-compose.yml

all:
	@mkdir -p /home/${USER}/data/mariadb
	@mkdir -p /home/${USER}/data/wordpress
	@sudo docker compose -f $(COMPOSE_FILE) up --build -d

down:
	@sudo docker compose -f $(COMPOSE_FILE) down

re: down all

clean: down
	@sudo docker system prune -af
	@rm -rf /home/${USER}/data/mariadb
	@rm -rf /home/${USER}/data/wordpress

fclean: clean
	@sudo docker volume rm -f $$(sudo docker volume ls -q)

.PHONY: all down re clean fclean