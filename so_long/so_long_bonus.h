/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 10:57:10 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/17 11:16:36 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_BONUS_H
# define SO_LONG_BONUS_H
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <mlx.h>
# include <fcntl.h>
# include <sys/time.h>
# include <time.h>

typedef struct s_e_img
{
	void	*e_0;
	void	*e_1;
	void	*e_2;
	void	*e_3;
	void	*e_4;
	void	*e_5;
	void	*e_6;
}	t_e_img;

typedef struct s_core
{
	void	*mlx;
	void	*win;
	void	*p_img;
	void	*w_img;
	void	*c_img;
	t_e_img	e_img;
	void	*f_img;
	int		p_x;
	int		p_y;
	int		e_x;
	int		e_y;
	char	**map;
	int		img_size;
	int		moves;
	void	*move_img;
	int		total_c;
	int		curr_c;
}				t_core;

char	**ft_split(const char *s, char c);
void	ft_bzero(void *s, size_t n);
void	*ft_calloc(size_t nmemb, size_t size);
char	*ft_substr(const char *s, unsigned int start, size_t len);
int		ft_strlen(const char *str);
char	*ft_itoa(int n);
void	ft_putstr_fd(char *s, int fd);

char	*read_file(int fd, char *buffer, char *file);
int		check_map(char **map);
int		count_lines(char **map);
int		check_length(char **map, int l_len);
int		check_char(char **map);
int		check_walls(char **map, int map_len, int l_len);
int		valid_path(char **map);

void	setup_core(t_core *core, char **map);
int		get_total_c(char **map);
void	create_window(t_core *core);
void	start_display(char **map);

void	update_map(t_core *core, int old_x, int old_y);
void	update_window_and_map(t_core *core, int old_x, int old_y);

void	free_map(char **map);
void	free_img(t_core *core);
void	end_game(t_core *core);
int		win_close(t_core *core);

int		print_key(int keycode, t_core *core);
void	update_move_count(t_core *core);
int		exit_anim(t_core *core);
#endif