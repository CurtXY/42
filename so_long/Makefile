NAME	= so_long
BONUS_NAME = so_long_bonus
CC		= cc
CFLAGS	= -Wall -Werror -Wextra -g

SRCS	= main.c parse_map.c parse_map_2.c display.c \
			mlx_hooks.c mlx_hooks_2.c setup.c find_path.c \
			free.c ft_split.c ft_strlen.c ft_substr.c ft_bzero.c \
			ft_calloc.c ft_itoa.c ft_putstr_fd.c

BONUS	= main.c parse_map.c parse_map_2.c  mlx_hooks_bonus.c\
			mlx_hooks_bonus_2.c display_bonus.c find_path.c\
			free_bonus.c setup_bonus.c ft_split.c ft_strlen.c\
			ft_substr.c ft_bzero.c ft_calloc.c ft_itoa.c ft_putstr_fd.c

OBJS	= $(SRCS:%.c=%.o)

BONUS_OBJS	= $(BONUS:%.c=%.o)

MINILIBX	= ./minilibx-linux/libmlx.a

all : $(NAME)

$(NAME) : $(MINILIBX) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -Lminilibx-linux -lmlx -L/usr/lib -Iminilibx_linux -lXext -lX11 -lm -lz -o $(NAME)

%.o : %.c
	$(CC) $(CFLAGS) -I/usr/include -Iminilibx-linux -c $< -o $@

$(MINILIBX) :
	@make -C minilibx-linux

bonus : $(BONUS_NAME)

$(BONUS_NAME) : $(MINILIBX) $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -Lminilibx-linux -lmlx -L/usr/lib -Iminilibx_linux -lXext -lX11 -lm -lz -o $(BONUS_NAME)

clean :
	$(RM) $(OBJS)

clean_bonus :
	$(RM) $(BONUS_OBJS)

fclean : clean clean_bonus
	$(RM) $(NAME)
	$(RM) $(BONUS_NAME)
	@make clean -C minilibx-linux

re: fclean all

.PHONY: all clean clean_bonus fclean bonus re 