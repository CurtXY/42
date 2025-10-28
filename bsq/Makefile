# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: amoureau <amoureau@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/16 15:53:01 by amoureau          #+#    #+#              #
#    Updated: 2025/07/16 22:20:29 by amoureau         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		=	bsq

CC			= 	cc
RM			= 	rm -rf

CFLAGS	=	-Wall -Werror -Wextra

# **************************************************************************** #
#	MAKEFILE	#

MAKEFLAGS += --silent

SHELL := bash

# **************************************************************************** #
#	SRCS	#

SRCSPATH =	./srcs/
OBJSPATH =	./objs/
INC =		./includes/

SRCS =		main.c map_test.c matrix_test.c parse.c solve.c utils/free.c utils/ft_atoi.c utils/ft_putstr.c utils/ft_strlen.c utils/set_matrix_size.c
SRCSNAME =	$(subst $(SRCSPATH), , $(SRCS))

OBJSNAME =	$(SRCSNAME:.c=.o)
OBJS =		$(addprefix $(OBJSPATH), $(OBJSNAME))

# *************************************************************************** #
#	RULES	#

all:		$(NAME)
	@printf "$(B)$(MAG)$(NAME) compiled$(D)\n"

$(NAME):	$(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(OBJSPATH)%.o: $(SRCSPATH)%.c
	@mkdir -p $(dir $@) # 2> /dev/null || true
	$(CC) $(CFLAGS) -I$(INC) -c $< -o $@

clean:
	@$(RM) $(OBJSPATH)
	@echo "$(B)Cleared$(D)"


fclean:		clean
	@$(RM) $(OBJSPATH)
	@$(RM) $(NAME)

re:			fclean all

.PHONY: all clean fclean re
