/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 09:24:58 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/18 15:03:13 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	file_is_ber(char *filename)
{
	char	*ber;
	int		i;
	int		j;

	ber = ".ber";
	i = 0;
	while (filename[i])
	{
		j = 0;
		while (filename[i] == ber[j])
		{
			i++;
			j++;
			if (filename[i] == 0 && ber[j] == 0)
				return (1);
		}
		i = i - j + 1;
	}
	return (0);
}

char	**prep_map(char *filename)
{
	int		fd;
	char	buffer[1];
	char	*file;
	char	**map;

	fd = open(filename, O_RDONLY);
	if (fd == -1)
	{
		ft_putstr_fd("Error\nCannot open file", 2);
		close(fd);
		exit(0);
	}
	file = read_file(fd, buffer, filename);
	map = ft_split(file, '\n');
	free(file);
	return (map);
}

int	main(int argc, char **argv)
{
	char	**map;

	if (argc != 2)
		return (0);
	if (!file_is_ber(argv[1]))
	{
		ft_putstr_fd("Error\nFile extension false", 2);
		return (0);
	}
	map = prep_map(argv[1]);
	if (!check_map(map))
	{
		free_map(map);
		return (0);
	}
	free_map(map);
	map = prep_map(argv[1]);
	start_display(map);
	return (0);
}
