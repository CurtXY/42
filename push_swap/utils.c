/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 11:31:00 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/10 09:52:46 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_dup(char **argv, int mode)
{
	int	i;
	int	j;

	if (mode == 1)
		i = 0;
	else
		i = 1;
	while (argv[i])
	{
		if (mode == 1)
			j = 0;
		else
			j = 1;
		while (argv[j])
		{
			if (ft_atoi(argv[i]) == ft_atoi(argv[j]) && i != j)
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	check_argv(char **argv, int mode)
{
	int	i;
	int	j;

	if (mode == 1)
		i = 0;
	else
		i = 1;
	while (argv[i])
	{
		j = 0;
		if (argv[i][j] == '-')
			j++;
		while (argv[i][j])
		{
			if (!ft_isdigit(argv[i][j]))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	get_min(int *stack, int zero)
{
	int	min;
	int	i;

	i = 0;
	min = stack[0];
	while (stack[i] != zero && i < size_stack(stack, zero, 0))
	{
		if (min > stack[i])
			min = stack[i];
		i++;
		if (i == size_stack(stack, zero, 0))
			break ;
	}
	return (min);
}

int	max_dist(int *stack, int zero)
{
	int	max;
	int	max_i;
	int	i;

	i = 0;
	max = stack[0];
	max_i = 0;
	while (stack[i] != zero && i < size_stack(stack, zero, 0))
	{
		if (max < stack[i])
		{
			max = stack[i];
			max_i = i;
		}
		i++;
	}
	return (i);
}

int	get_max(int *stack, int zero)
{
	int	max;
	int	i;

	i = 0;
	max = stack[0];
	while (stack[i] != zero && i < size_stack(stack, zero, 0))
	{
		if (max < stack[i])
			max = stack[i];
		i++;
		if (i == size_stack(stack, zero, 0))
			break ;
	}
	return (max);
}
