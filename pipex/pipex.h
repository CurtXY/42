/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 09:24:05 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/25 09:24:05 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_H
# define PIPEX_H
# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <fcntl.h>
# include <sys/wait.h>
# include "libft/libft.h"

typedef struct s_data
{
	int		pipefd[2];
	char	**cmd;
	int		fd_file_1;
	int		fd_file_2;
}		t_data;

void	check_files(char *file1, char *file2);
t_data	init_data(char **argv);
void	child_proc_1(t_data data, char **argv, char **env);
void	child_proc_2(t_data data, char **argv, char **env);
void	free_array(char	**arr);
int		path_is_accessible(char *cmd);
char	**get_cmd(char **cmd, char **env);

#endif