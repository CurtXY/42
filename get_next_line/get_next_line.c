/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 10:18:27 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/15 14:34:17 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*read_line(int fd, char *line_read, char *line_str)
{
	ssize_t		numread;
	char		*temp;

	numread = -1;
	while (numread != 0)
	{
		numread = read(fd, line_read, BUFFER_SIZE);
		if (numread == -1)
		{
			free(line_str);
			return (NULL);
		}
		else if (numread == 0)
			break ;
		line_read[numread] = '\0';
		if (!line_str)
			line_str = ft_strdup("");
		temp = line_str;
		line_str = ft_strjoin(temp, line_read);
		free(temp);
		temp = NULL;
		if (ft_strchr(line_str, '\n'))
			break ;
	}
	return (line_str);
}

static char	*setup_line(char *line_returned)
{
	int		i;
	char	*line_str;

	i = 0;
	while (line_returned[i] != '\n' && line_returned[i] != '\0')
		i++;
	if (line_returned[i] == 0 && line_returned[1] == 0)
		return (NULL);
	line_str = ft_substr(line_returned, i + 1, ft_strlen(line_returned) - i);
	if (*line_str == '\0')
	{
		free(line_str);
		return (NULL);
	}
	line_returned[i + 1] = '\0';
	return (line_str);
}

char	*get_next_line(int fd)
{
	char		*line_read;
	static char	*line_str;
	char		*line_returned;

	line_read = malloc(BUFFER_SIZE + 1);
	if (!line_read)
		return (NULL);
	if (fd < 0 || BUFFER_SIZE <= 0 || read(fd, 0, 0) < 0)
	{
		free(line_read);
		free(line_str);
		line_str = NULL;
		line_read = NULL;
		return (NULL);
	}
	line_returned = read_line(fd, line_read, line_str);
	free(line_read);
	line_read = NULL;
	if (!line_returned)
		return (NULL);
	line_str = setup_line(line_returned);
	return (line_returned);
}

// int	main(void)
// {
// 	int		fd;
// 	char	*line;

// 	fd = open("variable_nls.txt", O_RDONLY);
// 	if (fd == -1)
// 		return (0);
// 	while (1)
// 	{
// 		line = get_next_line(fd);
// 		printf("%s\n", line);
// 		if (!line)
// 			break ;
// 	}
// 	close(fd);
// 	free(line);
// }
