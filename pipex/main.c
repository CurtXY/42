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

int	find_path(char **env)
{
	int	i;

	i = 0;
	while (env[i])
	{
		if (ft_strncmp(env[i], "PATH=", 5) == 0)
			return (i);
		i++;
	}
	return (-1);
}

char	**possible_paths(char *env_path)
{
	char	**p_paths;

	env_path = ft_strchr(env_path, '/');
	p_paths = ft_split(env_path, ':');
	return (p_paths);
}

char	*create_valid_path(char **paths, char *cmd)
{
	int		i;
	char	*path;
	char	*temp;

	i = 0;
	while (paths[i])
	{
		path = ft_strjoin(paths[i], "/");
		temp = ft_strjoin(path, cmd);
		if (access(temp, F_OK) == 0)
			return (temp);
		i++;
	}
	if (access(temp, F_OK) == -1)
	{
		perror(cmd);
		free(temp);
		exit(0);
	}
	return (NULL);
}

char	**get_cmd(char **cmd, char **env)
{
	int		i;
	char	**paths;
	char	*w_path;

	if (access(cmd[0], F_OK) == 0 && access(cmd[0], X_OK) == 0)
		return (cmd);
	i = find_path(env);
	paths = possible_paths(env[i]);
	w_path = create_valid_path(paths, cmd[0]);
	if (!w_path)
	{
		perror(cmd[0]);
		exit(0);
	}
	cmd[0] = w_path;
	return (cmd);
}

t_data	init_data(char **argv)
{
	t_data	data;

	data.cmd = NULL;
	data.fd_file_1 = open(argv[1], O_RDONLY);
	data.fd_file_2 = open(argv[4], O_WRONLY | O_TRUNC | O_CREAT, 0777);
	return (data);
}

void	check_files(char *file1, char *file2)
{
	if (access(file1, F_OK) == -1 || access(file1, R_OK) == -1)
	{
		perror(file1);
		exit(0);
	}
	if (access(file2, F_OK) == 0 && access(file2, W_OK) == -1)
	{
		perror(file2);
		exit(0);
	}
}

void	child_proc_1(t_data data, char **argv, char **env)
{
	pid_t	child_1;

	child_1 = fork();
	if (child_1 == -1)
		perror("fork");
	else if (child_1 == 0)
	{
		dup2(data.fd_file_1, 0);
		close(data.fd_file_1);
		data.cmd = ft_split(argv[2], ' ');
		data.cmd = get_cmd(data.cmd, env);
		close(data.pipefd[0]);
		dup2(data.pipefd[1], 1);
		close(data.pipefd[1]);
		if (execve(data.cmd[0], data.cmd, env) == -1)
			perror("execve");
	}
	else
	{
		close(data.pipefd[1]);
		wait(&child_1);
	}
}

void	child_proc_2(t_data data,char **argv, char **env)
{
	pid_t	child_2;

	child_2 = fork();
	if (child_2 == -1)
		perror("fork");
	else if (child_2 == 0)
	{
		dup2(data.pipefd[0], 0);
		close(data.pipefd[0]);
		dup2(data.fd_file_2, 1);
		close(data.fd_file_2);
		data.cmd = ft_split(argv[3], ' ');
		data.cmd = get_cmd(data.cmd, env);
		if (execve(data.cmd[0], data.cmd, env) == -1)
			perror("execve");
	}
	else
		wait(&child_2);
}

int	main(int argc, char **argv, char **env)
{
	t_data	data;

	if (argc != 5)
		return (0);
	check_files(argv[1], argv[4]);
	data = init_data(argv);
	pipe(data.pipefd);
	child_proc_1(data, argv, env);
	child_proc_2(data, argv, env);
	return (0);
}
