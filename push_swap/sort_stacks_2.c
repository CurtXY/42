/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_stacks_2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 13:22:51 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/03 13:50:00 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_possible(int *stack_a, int *stack_b, int i, int zero)
{
	if ((stack_a[i] < stack_b[0] && stack_a[i] > stack_b[1])
		|| ((stack_a[i] > stack_b[0])
			&& (stack_a[i] < stack_b[size_stack(stack_b, zero) - 1]))
		|| ((stack_a[i] < stack_b[0]
				&& stack_a[i] < stack_b[size_stack(stack_b, zero) - 1])
			&& (stack_b[0] > stack_b[size_stack(stack_b, zero) - 1]))
		|| ((stack_a[i] > stack_b[0])
			&& (stack_a[i] > stack_b[size_stack(stack_b, zero) - 1])
			&& (stack_b[0] > stack_b[size_stack(stack_b, zero) - 1])))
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
				stack_b, size_stack(stack_a, zero) - 1 - i, zero))
		{
			i = size_stack(stack_a, zero) - 1 - i;
			break ;
		}
		else if (i == 7)
		{
			if (max_dist(stack_b, zero) > (size_stack(stack_b, zero) / 2))
				rev_rotate_b(stack_b, size_stack(stack_b, zero));
			else
				rotate_b(stack_b, size_stack(stack_b, zero));
			return (0);
		}
		i++;
	}
	prep_stack_a(stack_a, size_stack(stack_a, zero), i, zero);
	return (1);
}
