/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   command.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 10:56:15 by cbezenco          #+#    #+#             */
/*   Updated: 2025/12/01 13:30:35 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

int	find_path(char **cmd, char **env)
{
	int	i;

	i = 0;
	while (env[i])
	{
		if (ft_strncmp(env[i], "PATH=", 5) == 0)
			return (i);
		i++;
	}
	ft_putstr_fd("Error, couldnt find PATH in env", 2);
	free_array(cmd);
	exit(0);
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
		if (access(temp, F_OK) == 0 && access(temp, X_OK) == 0)
		{
			free(path);
			return (temp);
		}
		free(path);
		free(temp);
		i++;
	}
	ft_putstr_fd(cmd, 2);
	ft_putstr_fd(" : Command not found or executable\n", 2);
	return (NULL);
}

char	**get_cmd(char **cmd, char **env)
{
	int		i;
	char	**paths;
	char	*w_path;

	if (cmd[0][0] == '/' || cmd[0][0] == '.')
	{
		if (path_is_accessible(cmd[0]))
			return (cmd);
		free_array(cmd);
		exit(0);
	}
	i = find_path(cmd, env);
	paths = possible_paths(env[i]);
	w_path = create_valid_path(paths, cmd[0]);
	if (!w_path)
	{
		free_array(paths);
		free_array(cmd);
		exit(0);
	}
	cmd[0] = w_path;
	return (cmd);
}
