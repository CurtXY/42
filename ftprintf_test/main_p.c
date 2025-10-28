/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_p.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 10:18:32 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/10 11:27:48 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <limits.h>

int	ft_printf(const char *str, ...);

int	main(void)
{
	int		total;
	int		total_ft;

	total_ft = ft_printf("myFT : Salut, %p\n", -1);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %p\n", -1);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %p\n", 1);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %p\n", 1);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %p\n", 15);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %p\n", 15);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %p\n", 16);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %p\n", 16);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %p\n", 17);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %p\n", 17);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %p %p\n", LONG_MIN, LONG_MAX);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %p %p\n", LONG_MIN, LONG_MAX);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %p %p\n", INT_MIN, INT_MAX);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %p %p\n", INT_MIN, INT_MAX);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %p %p\n", ULONG_MAX, -ULONG_MAX);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %p %p\n", ULONG_MAX, -ULONG_MAX);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %p %p\n", 0, 0);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %p %p\n", 0, 0);
	printf("%d\n", total);
	printf("\n");
}
