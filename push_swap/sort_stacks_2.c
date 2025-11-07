/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_stacks_2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 13:22:51 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/05 12:50:26 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_possible(int *stack_a, int *stack_b, int i, int zero)
{
	if ((stack_a[i] < stack_b[0] && stack_a[i] > stack_b[1])
		|| ((stack_a[i] > stack_b[0])
			&& (stack_a[i] < stack_b[size_stack(stack_b, zero, 0) - 1]))
		|| ((stack_a[i] < stack_b[0]
				&& stack_a[i] < stack_b[size_stack(stack_b, zero, 0) - 1])
			&& (stack_b[0] > stack_b[size_stack(stack_b, zero, 0) - 1]))
		|| ((stack_a[i] > stack_b[0])
			&& (stack_a[i] > stack_b[size_stack(stack_b, zero, 0) - 1])
			&& (stack_b[0] > stack_b[size_stack(stack_b, zero, 0) - 1])))
		return (1);
	return (0);
}

int	sort_poss(int *stack_a, int *stack_b, int zero)
{
	int	i;

	i = 0;
	while (stack_a[i] != zero)
	{
		if (check_possible(stack_a, stack_b, i, zero))
			break ;
		else if (check_possible(stack_a,
				stack_b, size_stack(stack_a, zero, 0) - 1 - i, zero))
		{
			i = size_stack(stack_a, zero, 0) - 1 - i;
			break ;
		}
		else if (i == 7)
		{
			if (max_dist(stack_b, zero) > (size_stack(stack_b, zero, 0) / 2))
				rev_rotate_b(stack_b, size_stack(stack_b, zero, 0));
			else
				rotate_b(stack_b, size_stack(stack_b, zero, 0));
			return (0);
		}
		i++;
	}
	prep_stack_a(stack_a, size_stack(stack_a, zero, 0), i, zero);
	return (1);
}

void	rev_sort(int *stack_a, int *stack_b, int len, int zero)
{
	if (size_stack(stack_a, zero, 0) <= 6)
	{
		start_sort_stack(stack_a, stack_b, len, zero);
		return ;
	}
	while (stack_a[0] != zero)
	{
		push_b(stack_a, stack_b, len, zero);
	}
	while (stack_b[size_stack(stack_b, zero, 0) - 1] != get_max(stack_b, zero))
	{
		rev_rotate_b(stack_b, size_stack(stack_b, zero, 0));
	}
	while (size_stack(stack_a, zero, 0) != len - 1)
	{
		rev_rotate_b(stack_b, size_stack(stack_b, zero, 0));
		push_a(stack_a, stack_b, len, zero);
	}
	push_a(stack_a, stack_b, len, zero);
}
