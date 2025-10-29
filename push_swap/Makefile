NAME			= push_swap
CC				= cc
CFLAGS			= -Wall -Wextra -Werror -g
RM				= rm -f

SRCS			=	main.c operations.c operations_2.c operations_3.c
				
OBJS			= $(SRCS:%.c=%.o)

all : $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) libft/libft.a -o $(NAME)

%.o : %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	$(RM) $(OBJS)

fclean : clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re 