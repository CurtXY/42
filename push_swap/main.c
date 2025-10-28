/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 09:16:17 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/28 16:15:57 by cbezenco         ###   ########.fr       */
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

void	sort_stack(int *stack_a, int *stack_b, int len)
{
	push_b(stack_a, stack_b, len);
	
}

int	main(int argc, char **argv)
{
	int	*stack_a;
	int	*stack_b;

	if (argc < 2)
		return (1);
	if (!check_argv(argv))
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	stack_a = create_stack_a(argc - 1, argv);
	stack_b = ft_calloc(argc - 1, sizeof(int));
	sort_stack(stack_a, stack_b, argc - 1);
	free(stack_a);
	free(stack_b);
	return (0);
}
