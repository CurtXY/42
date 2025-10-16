/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 14:14:30 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/16 16:12:27 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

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
	line_str = ft_substr(line_returned, i + 1, ft_strlen(line_returned) - i);
	if (*line_str == '\0')
	{
		free(line_str);
		return (NULL);
	}
	line_returned[i + 1] = '\0';
	return (line_str);
}

t_fd	*new_fd(int fd)
{
	t_fd	*chain;

	chain = malloc(sizeof(t_fd));
	if (!chain)
		return (NULL);
	chain->fd = fd;
	chain->line_str = NULL;
	chain->next = NULL;
	return (chain);
}

t_fd	*manage_chain(t_fd *chain, int fd)
{
	t_fd	*temp;
	t_fd	*new;

	temp = chain;
	while (temp->fd != fd)
	{
		if (temp->next)
			temp = temp->next;
		else
		{
			new = new_fd(fd);
			temp->next = new;
			return (new);
		}
	}
	return (temp);
}

char	*get_next_line(int fd)
{
	char		*line_read;
	static t_fd	*chain;
	char		*line_returned;
	t_fd		*temp;

	line_read = malloc(BUFFER_SIZE + 1);
	if (!line_read)
		return (NULL);
	if (fd < 0 || BUFFER_SIZE <= 0 || read(fd, 0, 0) < 0)
	{
		free(line_read);
		return (NULL);
	}
	if (chain == NULL)
		chain = new_fd(fd);
	temp = manage_chain(chain, fd);
	line_returned = read_line(fd, line_read, temp->line_str);
	free(line_read);
	if (!line_returned)
	{
		free(temp);
		chain = NULL;
		return (NULL);
	}
	temp->line_str = setup_line(line_returned);
	return (line_returned);
}

// int	main(void)
// {
// 	int		fd1;
// 	int		fd2;
// 	char	*line;

// 	fd1 = open("file1", O_RDONLY);
// 	fd2 = open("file2", O_RDONLY);
// 	if (fd1 == -1)
// 		return (0);
// 	if (fd2 == -1)
// 		return (0);
// 	line = get_next_line(fd1);
// 	printf("%s\n", line);
// 	line = get_next_line(fd2);
// 	printf("%s\n", line);
// 	line = get_next_line(fd1);
// 	printf("%s\n", line);
// 	line = get_next_line(fd2);
// 	printf("%s\n", line);
// 	line = get_next_line(fd1);
// 	printf("%s\n", line);
// 	line = get_next_line(fd2);
// 	printf("%s\n", line);
// 	close(fd1);
// 	close(fd2);
// 	free(line);
// }
