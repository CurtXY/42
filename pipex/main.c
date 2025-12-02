/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 09:21:16 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/25 09:21:16 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

int	main(int argc, char **argv, char **env)
{
	t_data	data;

	if (argc != 5)
	{
		ft_putstr_fd("./pipex must take 4 arguments.\n", 2);
		return (0);
	}
	check_files(argv[1], argv[4]);
	data = init_data(argv);
	if (pipe(data.pipefd) == -1)
	{
		perror("pipe");
		close(data.fd_file_1);
		return (0);
	}
	child_proc_1(data, argv, env);
	child_proc_2(data, argv, env);
	return (0);
}
