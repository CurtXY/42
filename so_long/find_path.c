/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_path.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 16:25:11 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/16 16:25:44 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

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
