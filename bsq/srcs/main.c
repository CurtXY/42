/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoureau <amoureau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 09:33:30 by cbezenco          #+#    #+#             */
/*   Updated: 2025/07/16 21:31:40 by cbezenco         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>
#include "../includes/struct.h"
#include "../includes/ft.h"

int	check_map(char *map)
{
	int		lines;
	char	*first_line;
	char	*chars;

	if (map == NULL || map[0] == '\0')
		return (0);
	first_line = create_first_line(map);
	chars = create_chars(first_line);
	if (!check_first_line(chars))
	{
		free(first_line);
		free(chars);
		return (0);
	}
	lines = ft_atoi(first_line);
	if (!check_lines(map, lines))
	{
		free(first_line);
		free(chars);
		return (0);
	}
	free(first_line);
	free(chars);
	return (1);
}

void	create_tab(char **tab, char *map, int line_len, char *line1)
{
	int	i;
	int	j;

	i = 0;
	while (i < ft_atoi(line1))
	{
		j = 0;
		tab[i] = malloc((line_len + 1) * sizeof(char));
		if (tab[i] == NULL)
			return ;
		while (map[j + (ft_strlen(line1) + 1) + ((line_len + 1) * i)] != '\n')
		{
			tab[i][j] = map[j + (ft_strlen(line1) + 1) + ((line_len + 1) * i)];
			j++;
		}
		tab[i][j] = '\0';
		i++;
	}
}

int	solve_1(char *map)
{
	char			**tab;
	t_matrix_size	*map_size;
	char			*f_line;

	if (check_map(map) == 0)
		return (0);
	f_line = create_first_line(map);
	if (ft_atoi(f_line) == 0)
		return (free(f_line), 0);
	map_size = malloc(sizeof(map_size));
	if (map_size == NULL)
	{
		free(f_line);
		return (0);
	}
	tab = (char **)malloc(ft_strlen(map) * sizeof(char *));
	if (tab == NULL)
	{
		free(f_line);
		free(map_size);
		return (0);
	}
	if (!solve_1_2(tab, map, f_line, map_size))
		return (0);
	return (1);
}

int	maps(char **argv, int argc)
{
	int		i;
	int		fd;
	char	*map;

	i = 1;
	while (argv[i] && i < argc)
	{
		fd = open(argv[i], O_RDONLY);
		if (fd == -1)
		{
			write(2, "map error\n", 10);
			i++;
			if (i < argc)
				write(1, "\n", 1);
			continue ;
		}
		map = read_map(fd, argv[i]);
		if (solve_1(map) == 0)
			write(2, "map error\n", 10);
		i++;
		if (i != argc)
			write(1, "\n", 1);
		free(map);
	}
	return (1);
}

int	main(int argc, char **argv)
{
	t_main	maini;

	if (argc >= 2)
	{
		maini.mapsi = maps(argv, argc);
		if (maini.mapsi == 0)
			write(2, "map error\n", 10);
	}
	else if (argc == 1)
	{
		maini.fd = open("map", O_WRONLY | O_CREAT | O_TRUNC, 0777);
		if (maini.fd == -1)
			return (1);
		maini.buf = malloc(2 * sizeof(char));
		if (maini.buf == NULL)
			return (0);
		maini.map = read_stdin(maini.fd, "map", maini.buf);
		if (solve_1(maini.map) == 0)
			write(2, "map error\n", 10);
		if (maini.map)
			free(maini.map);
	}
	return (0);
}
