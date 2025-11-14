/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 11:29:05 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/14 11:05:05 by cbezenco         ###   ########.fr       */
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

int	find_path(char **map, int p_x, int p_y, int max_c)
{
	static int	found;
	static int	coll;

	if (map[p_x][p_y] == '1' || !map[p_x][p_y])
		return (0);
	else if (map[p_x][p_y] == 'E')
	{
		found = 1;
		return (1);
	}
	else if (map[p_x][p_y] == 'C')
		coll += 1;
	map[p_x][p_y] = '1';
	find_path(map, p_x + 1, p_y, max_c);
	find_path(map, p_x - 1, p_y, max_c);
	find_path(map, p_x, p_y + 1, max_c);
	find_path(map, p_x, p_y - 1, max_c);
	if (found && coll == max_c)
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
				if (find_path(temp, i, j, get_total_c(map)))
					return (1);
			}
			j++;
		}
		i++;
	}
	return (0);
}

int	check_const(char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] != '1' && map[i][j] != '0' && map[i][j] != 'C' && map[i][j] != 'P' && map[i][j] != 'E')
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	check_map(char **map)
{
	int	l_len;
	int	l_count;

	l_len = ft_strlen(map[0]);
	l_count = count_lines(map);
	if (!check_const(map))
	{
		ft_putstr_fd("Error\nThe map can be composed of only 1, 0, C, P, E", 2);
		return (0);
	}
	if (!check_length(map, l_len) || (l_len == l_count))
	{
		ft_putstr_fd("Error\nMap must be rectangular", 2);
		return (0);
	}
	if (!check_char(map))
	{
		ft_putstr_fd("Error\nTo be valid, a map must contain 1 exit, 1 starting position and at least 1 collectible", 2);
		return (0);
	}
	if (!check_walls(map, l_count, l_len))
	{
		ft_putstr_fd("Error\nThe map must be enclosed/surrounded by walls", 2);
		return (0);
	}
	if (!valid_path(map))
	{
		ft_putstr_fd("Error\nThere must be a valid path in the map", 2);
		return (0);
	}
	return (1);
}
