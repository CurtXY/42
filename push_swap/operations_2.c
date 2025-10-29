/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 13:27:44 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/29 13:01:21 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_a(int *stack_a, int len)
{
	int	i;
	int	temp;

	i = 0;
	temp = stack_a[0];
	while (i < len - 1)
	{
		stack_a[i] = stack_a[i + 1];
		i++;
	}
	stack_a[i] = temp;
}

void	rotate_b(int *stack_b, int len)
{
	int	i;
	int	temp;

	i = 0;
	temp = stack_b[0];
	while (i < len - 1)
	{
		stack_b[i] = stack_b[i + 1];
		i++;
	}
	stack_b[i] = temp;
}

void	rotate_r(int *stack_a, int *stack_b, int len)
{
	rotate_a(stack_a, len);
	rotate_b(stack_b, len);
}
