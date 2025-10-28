/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_test.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <marvin@42lausanne.ch>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 10:50:40 by cbezenco          #+#    #+#             */
/*   Updated: 2025/07/16 10:56:25 by cbezenco         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft.h"

int	check_lines(char *map, int lines)
{
	int	i;
	int	c;

	i = 0;
	c = 0;
	while (map[i])
	{
		if (map[i] == '\n')
			c++;
		i++;
	}
	if (c == lines + 1)
		return (1);
	return (0);
}

char	*create_chars(char *line1)
{
	char	*chars;
	int		i;
	int		j;

	chars = malloc(ft_strlen(line1));
	i = 0;
	j = 0;
	while (line1[i])
	{
		if (line1[i] >= '0' && line1[i] <= '9')
			i++;
		else
		{
			chars[j] = line1[i];
			i++;
			j++;
		}
	}
	chars[j] = '\0';
	return (chars);
}

char	*create_first_line(char *map)
{
	char	*first_line;
	int		i;
	int		j;

	i = 0;
	while (map[i] != '\n' && map[i])
		i++;
	first_line = malloc((i + 1) * sizeof(char));
	j = 0;
	while (map[j] && j < i)
	{
		first_line[j] = map[j];
		j++;
	}
	first_line[j] = '\0';
	return (first_line);
}

int	check_first_line(char *line)
{
	int	i;
	int	j;

	i = 0;
	while (line[i])
	{
		j = i + 1;
		while (line[j])
		{
			if (line[i] == line[j])
				return (0);
			j++;
		}
		i++;
	}
	if (i != 3)
		return (0);
	return (1);
}

int	line_len(char *map, char *line1)
{
	int	i;
	int	c;

	i = ft_strlen(line1) + 1;
	c = 0;
	while (map[i] != '\n')
	{
		c++;
		i++;
	}
	return (c);
}
