/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_map_2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 16:18:05 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/16 16:20:11 by cbezenco         ###   ########.fr       */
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

void	check_char_2(char c, int *c_nb, int *e_nb, int *p_nb)
{
	if (c == 'C')
		*c_nb += 1;
	else if (c == 'E')
		*e_nb += 1;
	else if (c == 'P')
		*p_nb += 1;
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
			check_char_2(map[i][j], &c_nb, &e_nb, &p_nb);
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
