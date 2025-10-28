/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 10:14:57 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/10 10:11:15 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *str, ...);

int	main(void)
{
	void	*p;
	int		i;
	char	c = 'c';
	char	*s = "Ca va";
	int		d = -10;
	unsigned int	u = 25;
	int		x = -3333;
	int		X = -3333;
	int		total;
	int		total_ft;

	p = &i;
	i = 5;
	total_ft = ft_printf("myFT : Salut, %c\n", c);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %c\n", c);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %s\n", s);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %s\n", s);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %s\n", (char *)0);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %s\n", (char *)0);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %p\n", -1);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %p\n", -1);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %d\n", d);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %d\n", d);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %i\n", i);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %i\n", i);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %u\n", u);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %u\n", u);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %x\n", x);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %x\n", x);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %X\n", X);
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %X\n", X);
	printf("%d\n", total);
	printf("\n");
	total_ft = ft_printf("myFT : Salut, %%\n");
	printf("%d\n", total_ft);
	total = printf("Clas : Salut, %%\n");
	printf("%d\n", total);
	printf("\n");
}
