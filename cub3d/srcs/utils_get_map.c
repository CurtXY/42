/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_get_map.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 07:49:15 by strieste          #+#    #+#             */
/*   Updated: 2026/03/02 10:32:53 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

static int	set_valide(char c);
static int	side_check(char **map, int x, int y, t_data *data);

int	map_set(char c)
{
	if (c == '1')
		return (0);
	else if (c == '0')
		return (0);
	else if (c == 'N')
		return (0);
	else if (c == 'S')
		return (0);
	else if (c == 'E')
		return (0);
	else if (c == 'W')
		return (0);
	else if (c == ' ')
		return (0);
	else if (c == '\t')
		return (0);
	else if (c == '\r')
		return (0);
	return (1);
}

int	map_is_walkable(char **map, t_data *data)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == '0')
			{
				if (side_check(map, j, i, data))
					return (1);
			}
			j++;
		}
		i++;
	}
	return (0);
}

static int	side_check(char **map, int x, int y, t_data *data)
{
	if (y - 1 < 0 || x + 1 > data->w_map || y + 1 > data->h_map || x - 1 < 0)
		return (1);
	if (map[y - 1][x] && set_valide(map[y - 1][x]))
		return (1);
	if (map[y][x + 1] && set_valide(map[y][x + 1]))
		return (1);
	if (map[y + 1][x] && set_valide(map[y + 1][x]))
		return (1);
	if (map[y][x - 1] && set_valide(map[y][x - 1]))
		return (1);
	return (0);
}

static int	set_valide(char c)
{
	if (c == '1')
		return (0);
	if (c == '0')
		return (0);
	if (c == 'N')
		return (0);
	if (c == 'S')
		return (0);
	if (c == 'E')
		return (0);
	if (c == 'W')
		return (0);
	return (1);
}
