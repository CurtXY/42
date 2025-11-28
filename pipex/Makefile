NAME	= pipex
CC		= cc
CFLAGS	= -Wall -Werror -Wextra -g

SRCS	= main.c command.c process.c checks.c utils.c

OBJS	= $(SRCS:%.c=%.o)

LIBFT	= ./libft/libft.a

LIBFTA	= -Llibft -lft

all : $(NAME)

$(NAME) : $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFTA) -o $(NAME)

$(LIBFT) :
	@make -C libft

%.o : %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	rm -rf $(OBJS)
	@make clean -C libft

fclean : clean
	rm -rf $(NAME)
	@make fclean -C libft

re : fclean all

.PHONY : all clean fclean re