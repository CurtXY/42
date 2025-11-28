/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 10:55:27 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/28 13:45:52 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	setup_in_and_out(int fd_in, int fd_out)
{
	if (dup2(fd_in, 0) == -1)
	{
		perror("dup2");
		exit(0);
	}
	close(fd_in);
	if (dup2(fd_out, 1) == -1)
	{
		perror("dup2");
		exit(0);
	}
	close(fd_out);
}

void	child_proc_1(t_data data, char **argv, char **env)
{
	pid_t	child_1;

	child_1 = fork();
	if (child_1 == -1)
		perror("fork");
	else if (child_1 == 0)
	{
		setup_in_and_out(data.fd_file_1, data.pipefd[1]);
		data.cmd = ft_split(argv[2], ' ');
		data.cmd = get_cmd(data.cmd, env);
		close(data.pipefd[0]);
		if (execve(data.cmd[0], data.cmd, env) == -1)
		{
			perror("1st execve");
			free_array(data.cmd);
			exit(0);
		}
	}
	else
	{
		close(data.pipefd[1]);
		wait(&child_1);
	}
}

void	child_proc_2(t_data data, char **argv, char **env)
{
	pid_t	child_2;

	child_2 = fork();
	if (child_2 == -1)
		perror("fork");
	else if (child_2 == 0)
	{
		data.fd_file_2 = open(argv[4], O_WRONLY | O_TRUNC | O_CREAT, 0777);
		setup_in_and_out(data.pipefd[0], data.fd_file_2);
		data.cmd = ft_split(argv[3], ' ');
		data.cmd = get_cmd(data.cmd, env);
		if (execve(data.cmd[0], data.cmd, env) == -1)
		{
			perror("2nd execve");
			free_array(data.cmd);
			exit(0);
		}
	}
	else
		wait(&child_2);
}
