/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 11:29:05 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/11 14:24:47 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

char	*read_file(int fd, char *buffer, char *file)
{
	int		numread;
	int		total_read;
	char	*new_buf;

	total_read = 0;
	while (1)
	{
		numread = read(fd, buffer, 1);
		total_read += numread;
		if (numread == 0)
			break ;
		else if (numread == -1)
			return (NULL);
	}
	close(fd);
	fd = open(file, O_RDONLY);
	new_buf = malloc(total_read + 1);
	numread = read(fd, new_buf, total_read);
	if (numread == -1)
		return (NULL);
	new_buf[total_read] = '\0';
	close(fd);
	return (new_buf);
}

int	check_length(char **map, int l_len)
{
	int	i;

	i = 1;
	while (map[i])
	{
		if (ft_strlen(map[i]) != l_len)
			return (0);
		i++;
	}
	return (1);
}

int	check_char(char **map)
{
	int	i;
	int	j;
	int	c_nb;
	int	e_nb;
	int	p_nb;

	i = 0;
	c_nb = 0;
	e_nb = 0;
	p_nb = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'C')
				c_nb++;
			else if (map[i][j] == 'E')
				e_nb++;
			else if (map[i][j] == 'P')
				p_nb++;
			j++;
		}
		i++;
	}
	if (c_nb >= 1 && e_nb == 1 && p_nb == 1)
		return (1);
	return (0);
}

int	check_walls(char **map, int map_len, int l_len)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		if (i == 0 || i == map_len - 1)
		{
			while (map[i][j])
			{
				if (map[i][j] != '1')
					return (0);
				j++;
			}
		}
		else
		{
			if (map[i][0] != '1' || map[i][l_len - 1] != '1')
				return (0);
		}
		i++;
	}
	return (1);
}

int	count_lines(char **map)
{
	int	i;

	i = 0;
	while (map[i])
		i++;
	return (i);
}

int	find_path(char **map, int p_x, int p_y)
{
	static int	found;

	if (map[p_x][p_y] == '1' || !map[p_x][p_y])
		return (0);
	else if (map[p_x][p_y] == 'E')
	{
		found = 1;
		return (1);
	}
	map[p_x][p_y] = '1';
	find_path(map, p_x + 1, p_y);
	find_path(map, p_x - 1, p_y);
	find_path(map, p_x, p_y + 1);
	find_path(map, p_x, p_y - 1);
	if (found)
		return (1);
	return (0);
}

int	valid_path(char **map)
{
	int		i;
	int		j;
	char	**temp;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'P')
			{
				temp = map;
				if (find_path(temp, i, j))
					return (1);
			}
			j++;
		}
		i++;
	}
	return (0);
}

int	check_map(char **map)
{
	int	i;
	int	l_len;
	int	l_count;

	i = 0;
	l_len = ft_strlen(map[i]);
	l_count = count_lines(map);
	if (!check_length(map, l_len) || !check_char(map)
		|| !check_walls(map, l_count, l_len) || (l_len == l_count) || !valid_path(map))
		return (0);
	return (1);
}
