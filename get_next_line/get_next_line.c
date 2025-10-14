/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 10:18:27 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/14 14:42:25 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char		*line_read;
	int			buf;
	static char	*line_str;
	char		*line_returned;

	buf = BUFFER_SIZE;
	if (!line_str)
		line_str = "";
	line_read = malloc(buf + 1);
	if (!line_read)
		return (NULL);
	if (read(fd, 0, 0) < 0)
	{
		free(line_read);
		return (NULL);
	}
	line_returned = read_line(fd, line_read, buf, line_str);
	return (line_returned);
}

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("1char.txt", O_RDONLY);
	if (fd == -1)
		return (0);
	line = get_next_line(fd);
	printf("%s\n", line);
	line = get_next_line(fd);
	printf("%s\n", line);
	close(fd);
	free(line);
}
