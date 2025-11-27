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

char	**prep_cmd(char *s_arg)
{
	char	**arg;
	char	*s_split;

	s_split = ft_strjoin("/usr/bin/", s_arg);
	arg = ft_split(s_split, ' ');
	return (arg);
}

int	main(int argc, char **argv, char **env)
{
	int		pipefd[2];
	pid_t 	child_1;
	int		fd_file_1;
	int		fd_file_2;
	char 	**cmd;

	pipe(pipefd);
	child_1 = fork(); // pas oublier les sécurités
	if (child_1 == -1)
		perror("fork");
	if (child_1 == 0)
	{
		fd_file_1 = open(argv[1], O_RDONLY);
		dup2(fd_file_1, 0);
		cmd = prep_cmd(argv[2]);
		close(pipefd[0]);
		dup2(pipefd[1], 1);
		if (execve(cmd[0], cmd, env) == -1)
			perror("execve");
	}
	else
	{
		wait(&child_1);
		close(pipefd[1]);
		fd_file_2 = open(argv[4], O_WRONLY | O_CREAT, 0777);
		dup2(pipefd[0], 0);
		dup2(fd_file_2, 1);
		cmd = prep_cmd(argv[3]);
		if (execve(cmd[0], cmd, env) == -1)
			perror("execve");
	}
	close(fd_file_1);
}