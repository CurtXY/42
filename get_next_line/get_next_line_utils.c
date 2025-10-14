/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 10:58:51 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/14 14:48:03 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strjoin(const char *s1, const char *s2)
{
	char	*str;
	int		i;
	int		j;

	i = 0;
	j = 0;
	str = malloc(sizeof(char)
			* (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!str)
		return (NULL);
	while (s1[i])
	{
		str[i] = s1[i];
		i++;
	}
	while (s2[j])
	{
		str[i] = s2[j];
		i++;
		j++;
	}
	str[i] = '\0';
	return (str);
}

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	char		*str;
	size_t		i;

	i = 0;
	if (!s)
		return (0);
	if (len > (size_t)ft_strlen(s) - start)
		str = malloc(sizeof(char) * ((size_t)ft_strlen(s) - start + 1));
	else
		str = malloc((sizeof(char)) * (len + 1));
	if (!str)
		return (NULL);
	while (i < len && s[start])
	{
		str[i] = s[start];
		i++;
		start++;
	}
	str[i] = '\0';
	return (str);
}

char	*write_line(char *line_str, char *line_read, int *end,
				char **line_returned)
{
	int		i;

	line_str = ft_strjoin(line_str, line_read);
	i = 0;
	if (*end == 1)
	{
		*line_returned = line_str;
		line_str = "";
		return (line_str);
	}
	while (line_str[i])
	{
		if (line_str[i] == '\n')
		{
			*line_returned = ft_substr(line_str, 0, i + 1);
			line_str = ft_substr(line_str, i + 1, ft_strlen(line_str));
			*end = 1;
			return (line_str);
		}
		i++;
	}
	return (line_str);
}

char	*read_line(int fd, char *line_read, int buf, char *line_str)
{
	ssize_t		numread;
	char		*line_returned;
	int			end;

	numread = -1;
	end = 0;
	line_returned = NULL;
	while (numread != 0)
	{
		numread = read(fd, line_read, buf);
		if (numread == -1 || (numread == 0 && !line_read))
		{
			free(line_read);
			return (NULL);
		}
		line_read[numread] = '\0';
		if (numread < buf || numread == 0)
			end = 1;
		line_str = write_line(line_str, line_read, &end, &line_returned);
		if (end == 1)
			break ;
	}
	free(line_read);
	return (line_returned);
}
