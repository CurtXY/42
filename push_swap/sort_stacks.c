/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_stacks.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 11:41:50 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/03 13:50:16 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	final_sort(int *stack_a, int *stack_b, int len, int zero)
{
	if ((stack_b[0] > stack_a[size_stack(stack_a, zero) - 1]
			&& stack_b[0] < stack_a[0]) || (stack_b[0] > get_max(stack_a, zero)
			&& check_sorted(stack_a, zero)))
		push_a(stack_a, stack_b, len, zero);
	else if (stack_b[0] < stack_a[0] && check_sorted(stack_a, zero))
		push_a(stack_a, stack_b, len, zero);
	else if (stack_b[0] < stack_a[size_stack(stack_a, zero) - 1]
		|| (stack_b[0] > stack_a[0]
			&& stack_b[0] > stack_a[size_stack(stack_a, zero) - 1]))
		rev_rotate_a(stack_a, size_stack(stack_a, zero));
	if (stack_b[0] != zero)
		final_sort(stack_a, stack_b, len, zero);
	else
	{
		while (!check_sorted(stack_a, zero))
			rev_rotate_a(stack_a, size_stack(stack_a, zero));
	}
}

void	sort_stack_a(int *stack_a, int *stack_b, int len, int zero)
{
	if (!check_sorted(stack_a, zero) && stack_a[0] != get_max(stack_a, zero))
	{
		if (stack_a[0] < stack_a[1])
			rev_rotate_a(stack_a, size_stack(stack_a, zero));
		if (stack_a[0] > stack_a[1])
		{
			swap_a(stack_a);
			if (stack_a[1] > stack_a[2])
				rotate_a(stack_a, size_stack(stack_a, zero));
		}
	}
	else
		rotate_a(stack_a, size_stack(stack_a, zero));
	if (check_sorted(stack_a, zero))
		final_sort(stack_a, stack_b, len, zero);
	else
		sort_stack_a(stack_a, stack_b, len, zero);
}

void	sort_stack_b_2(int *stack_a, int *stack_b, int len, int zero)
{
	if ((stack_a[0] < stack_b[0] && stack_a[0] > stack_b[1]))
	{
		push_b(stack_a, stack_b, len, zero);
		swap_b(stack_b);
	}
	else if (((stack_a[0] > stack_b[0])
			&& (stack_a[0] < stack_b[size_stack(stack_b, zero) - 1]))
		|| ((stack_a[0] < stack_b[0]
				&& stack_a[0] < stack_b[size_stack(stack_b, zero) - 1])
			&& stack_b[0] > stack_b[size_stack(stack_b, zero) - 1]))
		push_b(stack_a, stack_b, len, zero);
	else if ((stack_a[0] > stack_b[0])
		&& (stack_a[0] > stack_b[size_stack(stack_b, zero) - 1])
		&& (stack_b[0] > stack_b[size_stack(stack_b, zero) - 1]))
		push_b(stack_a, stack_b, len, zero);
	else
		rev_rotate_b(stack_b, size_stack(stack_b, zero));
}

void	sort_stack_b(int *stack_a, int *stack_b, int len, int zero)
{
	if ((size_stack(stack_a, zero) <= 3))
	{
		sort_stack_a(stack_a, stack_b, len, zero);
		return ;
	}
	sort_stack_b_2(stack_a, stack_b, len, zero);
	if ((size_stack(stack_a, zero) > 3))
	{
		sort_poss(stack_a, stack_b, zero);
		sort_stack_b(stack_a, stack_b, len, zero);
	}
	else
		sort_stack_a(stack_a, stack_b, len, zero);
}

void	start_sort_stack(int *stack_a, int *stack_b, int len, int zero)
{
	if (size_stack(stack_b, zero) == 0)
		push_b(stack_a, stack_b, len, zero);
	if (size_stack(stack_b, zero) == 1)
	{
		if (stack_a[0] < stack_b[0])
		{
			push_b(stack_a, stack_b, len, zero);
			rotate_b(stack_b, size_stack(stack_b, zero));
		}
		else
			push_b(stack_a, stack_b, len, zero);
	}
	if (size_stack(stack_b, zero) >= 2)
		sort_stack_b(stack_a, stack_b, len, zero);
}
