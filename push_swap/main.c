/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 09:16:17 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/31 15:40:13 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_dup(char **argv)
{
	int	i;
	int	j;

	i = 0;
	while (argv[i])
	{
		j = 0;
		while (argv[j])
		{
			if (*argv[i] == *argv[j] && i != j)
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	check_argv(char **argv)
{
	int	i;
	int	j;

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
// valgrind pas content pour cette fonction, car on lit dans un endroit sans memoire alloué
int	size_stack(int *stack, int zero)
{
	int	i;

	i = 0;
	while (stack[i] != zero)
		i++;
	return (i);
}

void	prep_stack_a(int *stack_a, int len, int i, int zero)
{
	if (i >= (size_stack(stack_a, zero) / 2))
	{
		if ((size_stack(stack_a, zero) / 2) == i)
			rev_rotate_a(stack_a, len);
		while (i <= size_stack(stack_a, zero) - 1)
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

int	get_min(int *stack, int zero)
{
	int	min;
	int	i;

	i = 0;
	min = stack[0];
	while (stack[i] != zero && stack[i])
	{
		if (min > stack[i])
			min = stack[i];
		i++;
	}
	return (min);
}

int	sort_poss(int *stack_a, int *stack_b, int len, int zero)
{
	int	i;
	int	j;

	i = 0;
	j = size_stack(stack_a, zero) - 1;
	while (stack_a[i] != zero)
	{
		if ((stack_a[i] < stack_b[0] && stack_a[i] > stack_b[1])
			|| ((stack_a[i] > stack_b[0]) && (stack_a[i] < stack_b[size_stack(stack_b, zero) - 1]))
			|| ((stack_a[i] < stack_b[0] && stack_a[i] < stack_b[size_stack(stack_b, zero) - 1]) && (stack_b[0] > stack_b[size_stack(stack_b, zero) - 1]))
			|| ((stack_a[i] > stack_b[0]) && (stack_a[i] > stack_b[size_stack(stack_b, zero) - 1])
				&& (stack_b[0] > stack_b[size_stack(stack_b, zero) - 1])))
			break ;
		else if ((stack_a[j - i] < stack_b[0] && stack_a[j - i] > stack_b[1])
			|| ((stack_a[j - i] > stack_b[0]) && (stack_a[j - i] < stack_b[size_stack(stack_b, zero) - 1]))
			|| ((stack_a[j - i] < stack_b[0] && stack_a[j - i] < stack_b[size_stack(stack_b, zero) - 1]) && stack_b[0] > stack_b[size_stack(stack_b, zero) - 1])
			|| ((stack_a[j - i] > stack_b[0]) && (stack_a[j - i] > stack_b[size_stack(stack_b, zero) - 1])
				&& (stack_b[0] > stack_b[size_stack(stack_b, zero) - 1])))
		{
			i = j - i;
			break ;
		}
		else if (i == 10)
		{
			rev_rotate_b(stack_b, size_stack(stack_b, zero));
			return (0);
		}
		i++;
	}
	if (i >= len)
		return (0);
	prep_stack_a(stack_a, len, i, zero);
	return (1);
}

int	check_sorted(int *stack, int zero)
{
	int	i;

	i = 0;
	while (stack[i + 1] != zero && i < size_stack(stack, zero) - 2)
	{
		if (stack[i] > stack[i + 1])
			return (0);
		i++;
	}
	return (1);
}

int	check_sorted_rev(int *stack, int zero)
{
	int	i;

	i = 0;
	while (stack[i + 1] != zero && i < size_stack(stack, zero) - 1)
	{
		if (stack[i] < stack[i + 1] && stack[i] != get_min(stack, zero))
			return (0);
		i++;
	}
	return (1);
}

int	get_max(int *stack, int zero)
{
	int	max;
	int	i;

	i = 0;
	max = stack[0];
	while (stack[i] != zero && stack[i])
	{
		if (max < stack[i])
			max = stack[i];
		i++;
	}
	return (max);
}

void	final_sort(int *stack_a, int *stack_b, int len, int zero)
{
	if ((stack_b[0] > stack_a[size_stack(stack_a, zero) - 1] && stack_b[0] < stack_a[0]) || (stack_b[0] > get_max(stack_a, zero) && check_sorted(stack_a, zero)))
		push_a(stack_a, stack_b, len, zero);
	else if (stack_b[0] < stack_a[0] && check_sorted(stack_a, zero))
		push_a(stack_a, stack_b, len, zero);
	else if (stack_b[0] < stack_a[size_stack(stack_a, zero) - 1] || (stack_b[0] > stack_a[0] && stack_b[0] > stack_a[size_stack(stack_a, zero) - 1]))
		rev_rotate_a(stack_a, size_stack(stack_a, zero));
	if (stack_b[0])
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

void	sort_stack_b(int *stack_a, int *stack_b, int len, int zero)
{
	if ((size_stack(stack_a, zero) == 3))
	{
		sort_stack_a(stack_a, stack_b, len, zero);
		return ;
	}
	if ((stack_a[0] < stack_b[0] && stack_a[0] > stack_b[1]))
	{
		push_b(stack_a, stack_b, len, zero);
		swap_b(stack_b);
	}
	else if (((stack_a[0] > stack_b[0]) && (stack_a[0] < stack_b[size_stack(stack_b, zero) - 1])) || ((stack_a[0] < stack_b[0] && stack_a[0] < stack_b[size_stack(stack_b, zero) - 1]) && stack_b[0] > stack_b[size_stack(stack_b, zero) - 1]))
		push_b(stack_a, stack_b, len, zero);
	else if ((stack_a[0] > stack_b[0]) && (stack_a[0] > stack_b[size_stack(stack_b, zero) - 1]) && (stack_b[0] > stack_b[size_stack(stack_b, zero) - 1]))
		push_b(stack_a, stack_b, len, zero);
	else
		rev_rotate_b(stack_b, size_stack(stack_b, zero));
	if ((size_stack(stack_a, zero) != 3))
	{
		sort_poss(stack_a, stack_b, size_stack(stack_a, zero), zero);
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

void	ps_bzero(void *s, size_t n, int zero)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		((char *)s)[i] = zero;
		i++;
	}
}

void	*ps_calloc(size_t nmemb, size_t size, int zero)
{
	void	*ptr;

	if (nmemb == 0 || size == 0)
	{
		ptr = malloc(1);
		if (!ptr)
			return (NULL);
		return (ptr);
	}
	ptr = malloc(nmemb * size);
	if (!ptr)
		return (NULL);
	ps_bzero(ptr, nmemb * size, zero);
	return (ptr);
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
		}
		i++;
	}
	return (zero);
}

int	arr_len(char **array)
{
	int	i;

	i = 0;
	while (array[i])
		i++;
	return (i);
}

void	array_free(char **array)
{
	int	i;

	i = 0;
	while (array[i])
	{
		free(array[i]);
		i++;
	}
	free(array);
}

void	prepare_stacks(char **argv, int *stack_a, int *stack_b, int zero)
{
	char	**array;

	array = ft_split(argv[1], ' ');
	if (!check_argv(array) || !check_dup(array))
	{
		ft_putstr_fd("Error\n", 2);
		return ;
	}
	stack_a = create_stack_a_alt(arr_len(array), array);
	zero = prep_zero(stack_a, arr_len(array));
	stack_b = ps_calloc(arr_len(array), sizeof(int), zero);
	start_sort_stack(stack_a, stack_b, arr_len(array), zero);
	array_free(array);
	free(stack_a);
	free(stack_b);
}

int	main(int argc, char **argv)
{
	int	*stack_a;
	int	*stack_b;
	int	zero;

	zero = 0;
	if (argc > 2)
	{
		if (!check_argv(argv) || !check_dup(argv))
		{
			ft_putstr_fd("Error\n", 2);
			return (1);
		}
		stack_a = create_stack_a(argc - 1, argv);
		zero = prep_zero(stack_a, argc - 1);
		if (check_sorted(stack_a, zero))
		{
			free(stack_a);
			return (0);
		}
		stack_b = ps_calloc(argc - 1, sizeof(int), zero);
		start_sort_stack(stack_a, stack_b, argc - 1, zero);
		free(stack_a);
		free(stack_b);
	}
	if (argc == 2)
		prepare_stacks(argv, stack_a, stack_b, zero);
	return (0);
}
