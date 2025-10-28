/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoureau <amoureau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 19:07:25 by amoureau          #+#    #+#             */
/*   Updated: 2025/07/16 21:23:50 by cbezenco         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft.h"
#include "../../includes/struct.h"

void	ft_free_matrix(char **matrix)
{
	int	i;

	i = 0;
	while (matrix[i])
	{
		free(matrix[i]);
		i++;
	}
	free(matrix);
}

int	solve_1_2(char **tab, char *map, char *f_line, t_matrix_size *map_size)
{
	char	*chars;

	create_tab(tab, map, line_len(map, f_line), f_line);
	set_matrix_size(map_size, line_len(map, f_line), ft_atoi(f_line));
	chars = create_chars(f_line);
	if (!(check_matrix(tab, chars, *map_size)))
	{
		free(f_line);
		free(map_size);
		return (0);
	}
	solve(tab, chars, *map_size);
	print_map(tab, f_line);
	free(map_size);
	free(chars);
	return (1);
}
