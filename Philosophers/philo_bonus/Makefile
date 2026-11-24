NAME = philo_bonus
CC = cc
FLAGS = -Wall -Werror -Wextra -g

SRCS = main_bonus.c utils_bonus.c setup_bonus.c routines_bonus.c utils_2_bonus.c

OBJS = $(SRCS:%.c=%.o)

all: $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(FLAGS) $(OBJS) -o $(NAME)

%.o : %.c
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

PHONY: all clean fclean re