/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 11:29:50 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/11 14:03:30 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <mlx.h>
# include <fcntl.h>

typedef struct s_core
{
	void	*mlx;
	void	*win;
	void	*p_img;
	void	*w_img;
	void	*c_img;
	void	*e_img;
	void	*f_img;
	int		p_x;
	int		p_y;
	char	**map;
	int		img_size;
}				t_core;

char	*read_file(int fd, char *buffer, char *file);
char	**ft_split(const char *s, char c);
void	ft_bzero(void *s, size_t n);
void	*ft_calloc(size_t nmemb, size_t size);
char	*ft_substr(const char *s, unsigned int start, size_t len);
int		ft_strlen(const char *str);

int		check_map(char **map);
int		count_lines(char **map);


#endif