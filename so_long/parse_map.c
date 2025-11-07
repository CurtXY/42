/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 11:29:05 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/07 13:24:30 by cbezenco         ###   ########.fr       */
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

int	check_map(char **map)
{
	int	i;
	int j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if ()
		}
		i++;
	}
}
// int	read_map(int fd, char *buffer, char **map)
// {
// 	int	numread;
// 	int	i;
// 	int	j;

// 	numread = -1;
// 	i = 0;
// 	j = 0;
// 	while (numread != 0)
// 	{
// 		numread = read(fd, buffer, 1);
// 		if (numread == -1)
// 			return (0);
// 		if (buffer[0] == '0' || buffer[0] == '1' || buffer[0] == 'C'
// 			|| buffer[0] == 'E' || buffer[0] == 'P')
// 			map[i][j++] = buffer[0];
// 		else if (buffer[0] == '\n')
// 		{
// 			i++;
// 			j = 0;
// 		}
// 		else if (buffer[0] == '\0')
// 			return (1);
// 		else
// 			return (0);
// 	}
// 	return (1);
// }
