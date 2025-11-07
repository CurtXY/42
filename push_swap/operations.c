/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 11:41:04 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/04 15:21:19 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_a(int *stack, int zero)
{
	int	temp;

	if (stack[0] != zero && stack[1] != zero)
	{
		temp = stack[0];
		stack[0] = stack[1];
		stack[1] = temp;
	}
	ft_putstr_fd("sa\n", 1);
}

void	swap_b(int *stack, int zero)
{
	int	temp;

	if (stack[0] != zero && stack[1] != zero)
	{
		temp = stack[0];
		stack[0] = stack[1];
		stack[1] = temp;
	}
	ft_putstr_fd("sb\n", 1);
}

void	swap_s(int *stack_a, int *stack_b, int zero)
{
	swap_a(stack_a, zero);
	swap_b(stack_b, zero);
}

void	push_a(int *stack_a, int *stack_b, int len, int zero)
{
	int	i;
	int	temp;
	int	temp2;

	if (stack_b[0] != zero)
	{
		i = 1;
		temp = stack_a[0];
		stack_a[0] = stack_b[0];
		while (i < len)
		{
			temp2 = stack_a[i];
			stack_a[i] = temp;
			temp = temp2;
			i++;
		}
		i = 0;
		while (i < len - 1)
		{
			stack_b[i] = stack_b[i + 1];
			i++;
		}
		stack_b[i] = zero;
	}
	ft_putstr_fd("pa\n", 1);
}

void	push_b(int *stack_a, int *stack_b, int len, int zero)
{
	int	i;
	int	temp;
	int	temp2;

	if (stack_a[0] != zero)
	{
		i = 1;
		temp = stack_b[0];
		stack_b[0] = stack_a[0];
		while (i < len)
		{
			temp2 = stack_b[i];
			stack_b[i] = temp;
			temp = temp2;
			i++;
		}
		i = 0;
		while (i < len - 1)
		{
			stack_a[i] = stack_a[i + 1];
			i++;
		}
		stack_a[i] = zero;
	}
	ft_putstr_fd("pb\n", 1);
}
