/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 10:18:27 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/12 15:43:58 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char			*line_read;
	ssize_t			numread;
	ssize_t			total_read;
	char			c;

	total_read = 0;
	line_read = malloc(BUFFER_SIZE + 1);
	while (total_read < BUFFER_SIZE + 1)
	{
		numread = read(fd, &c, 1);
		if (numread == -1)
		{
			free(line_read);
			return (NULL);
		}
		else if (numread == 0)
			return ("cest fini\n");
		line_read[total_read] = c;
		if (c == '\n')
		{
			line_read[total_read + 1] = '\0';
			break ;
		}
		total_read++;
	}
	return (line_read);
}

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("file", O_RDONLY);
	if (fd == -1)
		return (0);
	line = get_next_line(fd);
	printf("%s", line);
	line = get_next_line(fd);
	printf("%s", line);
	line = get_next_line(fd);
	printf("%s", line);
	close(fd);
}
