/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacks.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 11:38:42 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/10 10:18:55 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*create_stack_a(int len, char **argv)
{
	int	i;
	int	*stack;

	i = 0;
	stack = malloc(sizeof(int) * len);
	while (argv[i + 1])
	{
		stack[i] = ft_atoi(argv[i + 1]);
		i++;
	}
	return (stack);
}

int	*create_stack_a_alt(int len, char **argv)
{
	int	i;
	int	*stack;

	i = 0;
	stack = malloc(sizeof(int) * len);
	while (argv[i])
	{
		stack[i] = ft_atoi(argv[i]);
		i++;
	}
	return (stack);
}

void	prep_stack_a(int *stack_a, int len, int i, int zero)
{
	if (i >= (size_stack(stack_a, zero, 0) / 2))
	{
		if ((size_stack(stack_a, zero, 0) / 2) == i)
			rev_rotate_a(stack_a, len);
		while (i <= size_stack(stack_a, zero, 0) - 1)
		{
			rev_rotate_a(stack_a, len);
			i++;
		}
	}
	else
	{
		while (i > 0)
		{
			rotate_a(stack_a, len);
			i--;
		}
	}
}

void	prepare_stacks(char **argv, int *stack_a, int *stack_b, int zero)
{
	char	**array;
	int		size;

	array = ft_split(argv[1], ' ');
	if (!check_argv(array, 1) || !check_dup(array, 1) || !check_int(array, 1)
		|| array[0] == NULL)
	{
		ft_putstr_fd("Error\n", 2);
		free(array);
		return ;
	}
	stack_a = create_stack_a_alt(arr_len(array), array);
	zero = prep_zero(stack_a, arr_len(array));
	size = size_stack(stack_a, zero, arr_len(array));
	stack_b = ps_calloc(arr_len(array), sizeof(int), zero);
	if (already_sorted(stack_a, stack_b, arr_len(array), zero))
	{
		array_free(array);
		return ;
	}
	start_sort_stack(stack_a, stack_b, arr_len(array), zero);
	array_free(array);
	free(stack_a);
	free(stack_b);
}

int	prep_zero(int *stack, int stack_len)
{
	int	i;
	int	zero;

	i = 0;
	zero = 0;
	while (i < stack_len)
	{
		if (stack[i] == zero)
		{
			zero += 1;
			i = 0;
			continue ;
		}
		i++;
	}
	return (zero);
}
