/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 11:34:27 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/05 15:10:07 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
// valgrind pas content
int	check_sorted(int *stack, int zero)
{
	int	i;

	i = 0;
	while (stack[i + 1] != zero && i < size_stack(stack, zero, 0) - 1)
	{
		if (stack[i] > stack[i + 1])
			return (0);
		i++;
	}
	if (stack[0] > stack[size_stack(stack, zero, 0) - 1])
		return (0);
	return (1);
}

int	check_sorted_rev(int *stack, int zero)
{
	int	i;

	i = 0;
	while (stack[i + 1] != zero && i < size_stack(stack, zero, 0) - 1)
	{
		if (stack[i] < stack[i + 1] && stack[i] != get_min(stack, zero))
			return (0);
		i++;
	}
	if (stack[size_stack(stack, zero, 0) - 1] == get_min(stack, zero))
		return (1);
	if (stack[size_stack(stack, zero, 0) - 1]
		> stack[size_stack(stack, zero, 0) - 2]
		|| stack[0] > stack[size_stack(stack, zero, 0) - 1])
		return (0);
	return (1);
}

int	arr_len(char **array)
{
	int	i;

	i = 0;
	while (array[i])
		i++;
	return (i);
}

void	array_free(char **array)
{
	int	i;

	i = 0;
	while (array[i])
	{
		free(array[i]);
		i++;
	}
	free(array);
}

// valgrind pas content pour cette fonction
int	size_stack(int *stack, int zero, int len)
{
	int			i;
	static int	max_len;

	i = 0;
	if (len > max_len || !max_len)
		max_len = len;
	while (stack[i] != zero && i < max_len - 1)
		i++;
	return (i);
}
