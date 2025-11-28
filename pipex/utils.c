/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 10:57:34 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/28 13:25:18 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	free_array(char	**arr)
{
	int	i;

	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

t_data	init_data(char **argv)
{
	t_data	data;

	data.cmd = NULL;
	data.fd_file_1 = open(argv[1], O_RDONLY);
	data.fd_file_2 = 0;
	return (data);
}
