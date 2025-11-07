/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 09:16:17 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/05 14:59:21 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ps_bzero(int *s, size_t n, int zero)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		s[i] = zero;
		i++;
	}
}

int	*ps_calloc(size_t nmemb, size_t size, int zero)
{
	int	*ptr;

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
	ps_bzero(ptr, nmemb, zero);
	return (ptr);
}

int	already_sorted(int *stack_a, int *stack_b, int len, int zero)
{
	if (check_sorted(stack_a, zero))
	{
		free(stack_a);
		free(stack_b);
		return (1);
	}
	else if (size_stack(stack_a, zero, 0) <= 3)
	{
		sort_stack_a(stack_a, stack_b, len, zero);
		free(stack_a);
		free(stack_b);
		return (1);
	}
	else if (check_sorted_rev(stack_a, zero))
	{
		rev_sort(stack_a, stack_b, len, zero);
		free(stack_a);
		free(stack_b);
		return (1);
	}
	return (0);
}

int	check_int(char **argv, int mode)
{
	int	i;

	if (mode == 1)
		i = 0;
	else
		i = 1;
	while (argv[i])
	{
		if ((ft_atoi(argv[i]) > 2147483647) || (ft_atoi(argv[i]) < -2147483648))
			return (0);
		i++;
	}
	return (1);
}

int	main(int argc, char **argv)
{
	int	*stack_a;
	int	*stack_b;
	int	zero;
	int	size;

	zero = 0;
	if (argc > 2)
	{
		if (!check_argv(argv, 0) || !check_dup(argv, 0) || !check_int(argv, 0))
		{
			ft_putstr_fd("Error\n", 2);
			return (1);
		}
		stack_a = create_stack_a(argc - 1, argv);
		zero = prep_zero(stack_a, argc - 1);
		size = size_stack(stack_a, zero, argc - 1);
		stack_b = ps_calloc(argc - 1, sizeof(int), zero);
		if (already_sorted(stack_a, stack_b, argc - 1, zero))
			return (0);
		start_sort_stack(stack_a, stack_b, argc - 1, zero);
		free(stack_a);
		free(stack_b);
	}
	if (argc == 2)
		prepare_stacks(argv, stack_a, stack_b, zero);
	return (0);
}
