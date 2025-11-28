/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checks.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 10:52:13 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/28 10:54:32 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

int	path_is_accessible(char *cmd)
{
	if (access(cmd, F_OK) == 0 && access(cmd, X_OK) == 0)
		return (1);
	perror(cmd);
	return (0);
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

