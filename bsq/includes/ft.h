/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft.h                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoureau <amoureau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 09:48:06 by cbezenco          #+#    #+#             */
/*   Updated: 2025/07/16 21:21:48 by cbezenco         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_H
# define FT_H
# include <stdlib.h>
# include <fcntl.h>
# include <unistd.h>
# include <stdio.h>
# include "struct.h"

char		*read_file(char buf[], int fd, char *file);
int			check_lines(char *map, int lines);
char		*create_chars(char *line1);
char		*create_first_line(char *map);
int			check_first_line(char *line);
int			check_map(char *map);
void		create_tab(char **tab, char *map, int line_len, char *line1);
int			line_len(char *map, char *line1);
void		set_matrix_size(t_matrix_size *map_size, int line_len, int lines);
int			solve_1(char *map);
char		*read_stdin(int fd, char *file, char *buf);
int			solve(char **matrix, char *chars, struct s_matrix_size matrix_size);
int			ft_set_sol(char **matrix, char *chars, t_square_max square_max);
int			ft_try_square(char **matrix, char *chars, t_square_max square_max,
				t_matrix_size matrix_size);
int			ft_str_is_printable(char *str);
int			ft_lennchars(char **matrix, char *chars, t_matrix_size matrix_size);
int			check_matrix(char **matrix, char *chars, t_matrix_size matrix_size);
void		ft_putstr(char *str);
int			ft_strlen(char *str);
int			ft_atoi(char *str);
void		print_map(char	**tab, char *f_line);
char		*read_map(int fd, char *map);
void		ft_free_matrix(char **matrix);
int			solve_1_2(char **tab, char *map, char *f_line,
				t_matrix_size *map_size);

#endif
