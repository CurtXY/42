/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checks.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 10:52:13 by cbezenco          #+#    #+#             */
/*   Updated: 2025/12/01 11:47:00 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

int	path_is_accessible(char *cmd)
{
	if (access(cmd, F_OK) == 0 && access(cmd, X_OK) == 0)
		return (1);
	ft_putstr_fd(cmd, 2);
	ft_putstr_fd(" : Command not found or executable\n", 2);
	return (0);
}

void	check_files(char *file1, char *file2)
{
	if (access(file1, F_OK) == -1)
	{
		ft_putstr_fd(file1, 2);
		ft_putstr_fd(" : No such file or directory\n", 2);
		exit(0);
	}
	if (access(file1, R_OK) == -1)
	{
		ft_putstr_fd(file1, 2);
		ft_putstr_fd(" : Permission denied\n", 2);
		exit(0);
	}
	if (access(file2, F_OK) == 0 && access(file2, W_OK) == -1)
	{
		ft_putstr_fd(file2, 2);
		ft_putstr_fd(" : Permission denied\n", 2);
		exit(0);
	}
}
