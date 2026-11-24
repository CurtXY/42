
COMPOSE_FILE = srcs/docker-compose.yml

all:
	@mkdir -p /home/${USER}/data/mariadb
	@mkdir -p /home/${USER}/data/wordpress
	@docker compose -f ${COMPOSE_FILE} up --build -d

down:
	@docker compose -f ${COMPOSE_FILE} down

re: down all

clean: down
	@docker compose -f ${COMPOSE_FILE} down --volumes --rmi all

fclean: clean
	@sudo rm -rf /home/${USER}/data

.PHONY: all down re clean fclean