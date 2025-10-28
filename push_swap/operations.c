/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 11:41:04 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/28 13:27:02 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_a(int *stack)
{
	int	temp;

	if (stack[0] && stack[1])
	{
		temp = stack[0];
		stack[0] = stack[1];
		stack[1] = temp;
	}
}

void	swap_b(int *stack)
{
	int	temp;

	if (stack[0] && stack[1])
	{
		temp = stack[0];
		stack[0] = stack[1];
		stack[1] = temp;
	}
}

void	swap_s(int *stack_a, int *stack_b)
{
	swap_a(stack_a);
	swap_b(stack_b);
}

void	push_a(int *stack_a, int *stack_b, int len)
{
	int	i;
	int	temp;
	int	temp2;

	if (stack_b[0])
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
		stack_b[i] = 0;
	}
}

void	push_b(int *stack_a, int *stack_b, int len)
{
	push_a(stack_b, stack_a, len);
}
