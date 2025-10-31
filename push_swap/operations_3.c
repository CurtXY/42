/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_3.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 13:57:48 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/30 14:13:29 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rev_rotate_a(int *stack_a, int len)
{
	int	i;
	int	temp;

	i = len - 1;
	temp = stack_a[i];
	while (i > 0)
	{
		stack_a[i] = stack_a[i - 1];
		i--;
	}
	stack_a[i] = temp;
	ft_putstr_fd("rra\n", 1);
}

void	rev_rotate_b(int *stack_b, int len)
{
	int	i;
	int	temp;

	i = len - 1;
	temp = stack_b[i];
	while (i > 0)
	{
		stack_b[i] = stack_b[i - 1];
		i--;
	}
	stack_b[i] = temp;
	ft_putstr_fd("rrb\n", 1);
}

void	rev_rotate_r(int *stack_a, int *stack_b, int len)
{
	rev_rotate_a(stack_a, len);
	rev_rotate_b(stack_b, len);
}
