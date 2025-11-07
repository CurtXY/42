NAME	= so_long
CC		= cc
CFLAGS	= -Wall -Werror -Wextra -g

SRCS	= main.c parse_map.c

OBJS	= $(SRCS:%.c=%.o)

all : $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -Lminilibx-linux/minilibx-linux -lmlx -L/usr/lib -Iminilibx_linux -lXext -lX11 -lm -lz -o $(NAME)

%.o : %.c
	$(CC) $(CFLAGS) -I/usr/include -Iminilibx-linux/minilibx-linux -O3 -c $< -o $@

clean :
	$(RM) $(OBJS)

fclean : clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re 