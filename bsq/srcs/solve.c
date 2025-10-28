/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoureau <amoureau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 12:48:53 by amoureau          #+#    #+#             */
/*   Updated: 2025/07/16 19:39:51 by amoureau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/struct.h"
#include "../includes/ft.h"

/**
 * @brief sets all values of t_square_max to 0
 * 
 * @param square_max square_max max, max x, max y, cur x, cur y
 * @return struct s_square_max return square_max with all values to 0
 */

struct s_square_max	init_square_max(struct s_square_max *square_max)
{
	square_max->max = 0;
	square_max->x = 0;
	square_max->y = 0;
	square_max->xc = 0;
	square_max->yc = 0;
	return (*square_max);
}

/**
 * @brief look if square fits
 * 
 * @param matrix parsed map
 * @param chars parsed charset
 * @param square_max square_max max, max x, max y, cur x, cur y
 * @param matrix_size map size x & y
 * @return int 1 for it fits 0 for not fitting
 */

int	ft_try_square(char **matrix, char *chars, t_square_max square_max,
	t_matrix_size matrix_size)
{
	int	x;
	int	y;
	int	max;

	x = square_max.xc;
	y = square_max.yc;
	max = square_max.max + 1;
	while (y < (square_max.yc + max))
	{
		if (y > matrix_size.y)
			return (0);
		x = square_max.xc;
		while (x < (square_max.xc + max))
		{
			if (x > matrix_size.x)
				return (0);
			if (matrix[y][x] != chars[0])
				return (0);
			x++;
		}
		y++;
	}
	if (x - square_max.xc == y - square_max.yc && x - square_max.xc == max)
		return (1);
	return (1);
}

/**
 * @brief sets the solution when it finishes looking through the whole map
 * 
 * @param matrix parsed map
 * @param chars parsed charset
 * @param square_max square_max max, max x, max y, cur x, cur y
 * @return int 1 uppon completion miodifies the matrix itself
 */

int	ft_set_sol(char **matrix, char *chars, t_square_max square_max)
{
	int	x;
	int	y;

	x = square_max.x;
	y = square_max.y;
	while (y < (square_max.y + square_max.max))
	{
		x = square_max.x;
		while (x < (square_max.x + square_max.max))
		{
			matrix[y][x] = chars[2];
			x++;
		}
		y++;
	}
	return (1);
}

/**
 * @brief takes map its size and charset and uses try and set to solve the map
 * 
 * @param matrix pased map
 * @param chars parsed charset
 * @param matrix_size map size x & y
 * @return int 0 if no sol 1 if sol set
 */

int	solve(char **matrix, char *chars, struct s_matrix_size matrix_size)
{
	struct s_square_max	square_max;

	square_max = init_square_max(&square_max);
	while ((square_max.yc + square_max.max) <= matrix_size.y)
	{
		square_max.xc = 0;
		while ((square_max.xc + square_max.max) <= matrix_size.x)
		{
			if (ft_try_square(matrix, chars, square_max, matrix_size) != 0)
			{
				square_max.max += 1;
				square_max.x = square_max.xc;
				square_max.y = square_max.yc;
			}
			else
				square_max.xc++;
		}
		square_max.yc++;
	}
	if (square_max.max == 0)
		return (0);
	else
		ft_set_sol(matrix, chars, square_max);
	return (1);
}
/*#include <stdio.h>
int main(void)
{
	int a;

	a = 0;
	struct s_matrix_size matrix_size;
	matrix_size.x = 5;
	matrix_size.y = 4;
	char **matrix = malloc(sizeof(char *) * matrix_size.y);
	matrix[0] = malloc(sizeof(char) * matrix_size.x);
	matrix[1] = malloc(sizeof(char) * matrix_size.x);
	matrix[2] = malloc(sizeof(char) * matrix_size.x);
	matrix[3] = malloc(sizeof(char) * matrix_size.x);
	matrix[4] = malloc(sizeof(char) * matrix_size.x);
	matrix[0] = ".o..0";
	matrix[1] = "....0";
	matrix[2] = "....0";
	matrix[3] = "....0";
	matrix[4] = "00000";
	char *chars = {".ox"};

	solve(matrix, chars, matrix_size);
	while (a != 4)
	{
		printf("%s", matrix[a]);
		a++;
		printf("\n");
	}
}*/
