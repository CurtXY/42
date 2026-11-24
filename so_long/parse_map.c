/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 11:29:05 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/18 10:07:10 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	count_lines(char **map)
{
	int	i;

	i = 0;
	while (map[i])
		i++;
	return (i);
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
			if (map[i][j] != '1' && map[i][j] != '0' && map[i][j]
				!= 'C' && map[i][j] != 'P' && map[i][j] != 'E')
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	check_map_2(char **map, int l_count, int l_len)
{
	if (!check_char(map))
	{
		ft_putstr_fd("Error\nTo be valid, a map must contain 1 exit, \
1 starting position and at least 1 collectible", 2);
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

int	check_map(char **map)
{
	int	l_len;
	int	l_count;

	if (!map[0])
	{
		ft_putstr_fd("Error\nFile is empty", 2);
		return (0);
	}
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
	if (!check_map_2(map, l_count, l_len))
		return (0);
	return (1);
}
