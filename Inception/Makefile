# Variables
COMPOSE_FILE = srcs/docker-compose.yml

all:
	@mkdir -p /home/${USER}/data
	@mkdir -p /home/${USER}/data/mariadb
	@mkdir -p /home/${USER}/data/wordpress
	@mkdir -p /home/${USER}/data/portainer
	@docker compose -f ${COMPOSE_FILE} up --build -d

down:
	@docker compose -f ${COMPOSE_FILE} down

re: down all

clean: down
	@sudo docker system prune -af
	@sudo rm -rf /home/${USER}/data/mariadb
	@sudo rm -rf /home/${USER}/data/wordpress
	@sudo rm -rf /home/${USER}/data/portainer
	@sudo rm -rf /home/${USER}/data

fclean: clean
	@sudo docker volume rm -f $$(sudo docker volume ls -q)

.PHONY: all down re clean fclean