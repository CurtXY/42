/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 09:16:17 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/29 14:55:34 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_argv(char **argv)
{
	int	i;
	int	j;

	i = 1;
	while (argv[i])
	{
		j = 0;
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

int	*create_stack_a(int len, char **argv)
{
	int	i;
	int	*stack;

	i = 0;
	stack = malloc(sizeof(int *) * len);
	while (argv[i + 1])
	{
		stack[i] = ft_atoi(argv[i + 1]);
		i++;
	}
	return (stack);
}

int	size_stack(int *stack)
{
	int	i;

	i = 0;
	while (stack[i])
		i++;
	return (i);
}

void	prep_stack_a(int *stack_a, int len, int i)
{
	if (i > (size_stack(stack_a) / 2))
	{
		while (i < size_stack(stack_a) - 1)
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

int	sort_poss(int *stack_a, int *stack_b, int len)
{
	int	i;

	i = 0;
	while (stack_a[i])
	{
		if ((stack_a[i] > stack_b[0])
			|| (stack_a[i] < stack_b[0] && stack_a[i] > stack_b[1])
			|| (stack_a[i] > stack_b[size_stack(stack_b) - 1]
				&& stack_a[i] > stack_b[size_stack(stack_b) - 2])
			|| (stack_a[i] < stack_b[size_stack(stack_b) - 1]))
			break ;
		i++;
	}
	if (i >= len)
		return (0);
	prep_stack_a(stack_a, len, i);
	return (1);
}

int	check_sorted(int *stack)
{
	int	i;

	i = 0;
	while (stack[i + 1])
	{
		if (stack[i] > stack[i + 1])
			return (0);
		i++;
	}
	return (1);
}

int	get_min(int *stack)
{
	int	min;
	int	i;

	i = 0;
	min = stack[0];
	while (stack[i])
	{
		if (min > stack[i])
			min = stack[i];
		i++;
	}
	return (min);
}

void	final_sort(int *stack_a, int *stack_b, int len)
{
	if (stack_b[0] > stack_a[size_stack(stack_a) - 1]
		|| stack_b[0] < get_min(stack_a))
		push_a(stack_a, stack_b, len);
	else
		rev_rotate_a(stack_a, size_stack(stack_a));
	if (stack_b[0])
		final_sort(stack_a, stack_b, len);
}

void	sort_stack_a(int *stack_a, int *stack_b, int len)
{
	if (stack_a[0] < stack_a[1])
		rev_rotate_a(stack_a, size_stack(stack_a));
	if (stack_a[0] > stack_a[1])
	{
		swap_a(stack_a);
		if (stack_a[1] > stack_a[2])
			rotate_a(stack_a, size_stack(stack_a));
	}
	if (check_sorted(stack_a))
		final_sort(stack_a, stack_b, len);
	else
		sort_stack_a(stack_a, stack_b, len);
}

void	sort_stack_b(int *stack_a, int *stack_b, int len)
{
	if (stack_a[0] > stack_b[0])
		push_b(stack_a, stack_b, len);
	else if (stack_a[0] < stack_b[0] && stack_a[0] > stack_b[1])
	{
		push_b(stack_a, stack_b, len);
		swap_b(stack_b);
	}
	else if (stack_a[0] > stack_b[size_stack(stack_b) - 1]
		&& stack_a[0] > stack_b[size_stack(stack_b) - 2])
	{
		push_b(stack_a, stack_b, len);
		rev_rotate_b(stack_b, size_stack(stack_b));
		swap_b(stack_b);
		rotate_b(stack_b, size_stack(stack_b));
		rotate_b(stack_b, size_stack(stack_b));
	}
	else if (stack_a[0] < stack_b[size_stack(stack_b) - 1])
	{
		push_b(stack_a, stack_b, len);
		rotate_b(stack_b, size_stack(stack_b));
	}
	if ((size_stack(stack_b) < (len / 2)) && (sort_poss(stack_a, stack_b, len)))
		sort_stack_b(stack_a, stack_b, len);
	else
		sort_stack_a(stack_a, stack_b, len);
}

void	start_sort_stack(int *stack_a, int *stack_b, int len)
{
	if (size_stack(stack_b) == 0)
		push_b(stack_a, stack_b, len);
	if (size_stack(stack_b) == 1)
	{
		if (stack_a[0] < stack_b[0])
		{
			push_b(stack_a, stack_b, len);
			rotate_b(stack_b, size_stack(stack_b));
		}
		else
			push_b(stack_a, stack_b, len);
	}
	if (size_stack(stack_b) >= 2)
		sort_stack_b(stack_a, stack_b, len);
}

int	main(int argc, char **argv)
{
	int	*stack_a;
	int	*stack_b;
	int	i;

	i = 0;
	if (argc < 2)
		return (1);
	if (!check_argv(argv))
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	stack_a = create_stack_a(argc - 1, argv);
	stack_b = ft_calloc(argc - 1, sizeof(int));
	start_sort_stack(stack_a, stack_b, argc - 1);
	while (stack_a[i])
	{
		printf("%d\n", stack_a[i]);
		// printf("%dB\n", stack_b[i]); 12 987 2 1 78 6
		i++;
	}
	free(stack_a);
	free(stack_b);
	return (0);
}
