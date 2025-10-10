NAME			= libftprintf.a
CC				= cc
CFLAGS			= -Wall -Wextra -Werror
AR				= ar
ARFLAGS			= -rcs
RM				= rm -f
INCLUDE			= ft_printf.h
LIB				= -L../libft -lft

SRCS			=	arg_char.c arg_str.c arg_void.c ft_printf.c \
					arg_decimal.c arg_int.c ft_putnbr_base.c arg_unsigned_decimal.c \
					arg_lower_hexa.c ft_putchar_fd_count.c arg_upper_hexa.c ft_putstr_fd.c \
					ft_strlen.c \
					

OBJS			= $(SRCS:%.c=%.o)

# BOBJS			= $(BSRCS:%.c=%.o)

all : $(NAME)

$(NAME) : $(OBJS)
	$(AR) $(ARFLAGS) $(NAME) $(OBJS) 

%.o : %.c 
	$(CC) $(CFLAGS) -c $< -o $@

# bonus : $(BOBJS)
# 	$(AR) $(ARFLAGS) $(NAME) $(BOBJS)

clean :
	$(RM) $(OBJS) $(BOBJS)

fclean : clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all bonus clean fclean re 