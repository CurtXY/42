/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   matrix_test.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoureau <amoureau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 17:07:06 by amoureau          #+#    #+#             */
/*   Updated: 2025/07/16 21:05:25 by cbezenco         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/struct.h"
#include "../includes/ft.h"

/**
 * @brief used to check if char form chars are printable use before ft_lennchars
 * 
 * @param str parsed chars
 * @return int 0 if error 1 if all good
 */

int	ft_str_is_printable(char *str)
{
	int	x;

	x = 0;
	while (str[x] != '\0')
	{
		if (str[x] >= 32 && str[x] <= 126)
		{
			x++;
		}
		else
		{
			return (0);
		}
	}
	return (1);
}
/**
 * @brief should be used after ft_str_is_printable
 *        checks if lines are the same len and if
 *        chars form the matrix are printable and from chars
 * 
 * @param matrix parsed matrix
 * @param chars parsed chars
 * @param matrix_size read
 * @return int 0 if error 1 if all good
 */

int	ft_lennchars(char **matrix, char *chars, t_matrix_size matrix_size)
{
	int	y;
	int	x;

	y = 0;
	while (y <= matrix_size.y)
	{
		x = 0;
		while (x <= matrix_size.x)
		{
			if ((matrix[y][x] != chars[0]) && (matrix[y][x] != chars[1]))
				return (0);
			x++;
		}
		if (matrix[y][matrix_size.x + 1] != '\0')
			return (0);
		y++;
	}
	return (1);
}

int	check_matrix(char **matrix, char *chars, t_matrix_size matrix_size)
{
	int	i;

	i = 0;
	if (matrix_size.x < 0)
		i++;
	if (matrix_size.y < 0)
		i++;
	if (!ft_str_is_printable(chars))
		i++;
	if (ft_lennchars(matrix, chars, matrix_size) == 0)
		i++;
	if (i == 0)
		return (1);
	else
	{
		ft_free_matrix(matrix);
		free(chars);
		return (0);
	}
}
