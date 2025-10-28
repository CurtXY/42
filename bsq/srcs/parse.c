/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <marvin@42lausanne.ch>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 10:11:34 by cbezenco          #+#    #+#             */
/*   Updated: 2025/07/16 20:56:15 by cbezenco         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft.h"

char	*read_stdin(int fd, char *file, char *buf)
{
	ssize_t	numread;
	ssize_t	total_size;
	char	*new_buf;
	int		new_fd;

	total_size = 0;
	numread = 1;
	while ((numread) > 0)
	{
		numread = read(0, buf, 1);
		if (numread == -1)
			return (NULL);
		total_size += numread;
		if (write(fd, buf, numread) != numread)
		{
			close(fd);
			return (NULL);
		}
	}
	close(fd);
	new_fd = open(file, O_RDONLY);
	new_buf = malloc(total_size);
	free(buf);
	return (read_file(new_buf, new_fd, file));
}

char	*read_file(char buf[], int fd, char *file)
{
	ssize_t	numread;
	ssize_t	total_size;
	char	*new_buf;
	int		new_fd;

	total_size = 0;
	while (1)
	{
		numread = read(fd, buf, 1);
		total_size += numread;
		if (numread == 0)
			break ;
		else if (numread == -1)
			return (NULL);
	}
	new_buf = malloc(total_size + 1);
	new_fd = open(file, O_RDONLY);
	numread = read(new_fd, new_buf, total_size);
	if (numread == -1)
		return (NULL);
	new_buf[total_size] = '\0';
	close(fd);
	close(new_fd);
	free(buf);
	return (new_buf);
}

void	print_map(char **tab, char *f_line)
{
	int	a;
	int	i;

	a = 0;
	while (a != ft_atoi(f_line))
	{
		ft_putstr(tab[a]);
		a++;
		write(1, "\n", 1);
	}
	i = 0;
	while (tab[i] && (i != ft_atoi(f_line)))
	{
		free(tab[i]);
		i++;
	}
	free(tab);
	free(f_line);
}

char	*read_map(int fd, char *mapi)
{
	char	*buf;
	char	*map;

	buf = malloc(2 * sizeof(char));
	if (buf == NULL)
		return (0);
	map = read_file(buf, fd, mapi);
	return (map);
}
