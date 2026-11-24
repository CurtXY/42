NAME			= push_swap
CC				= cc
CFLAGS			= -Wall -Wextra -Werror
RM				= rm -f

SRCS			= main.c operations.c operations_2.c operations_3.c utils.c \
					utils_2.c stacks.c sort_stacks.c sort_stacks_2.c \
					ft_atoi.c ft_isdigit.c ft_putstr_fd.c ft_split.c ft_strlen.c \
					ft_substr.c ft_calloc.c ft_bzero.c
				
OBJS			= $(SRCS:%.c=%.o)

all : $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o : %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	$(RM) $(OBJS)

fclean : clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re 