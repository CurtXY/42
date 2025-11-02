/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 14:06:59 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/10 11:27:11 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_base(unsigned int nbr, char *base, int *count)
{
	unsigned int	n;
	unsigned int	base_len;

	n = nbr;
	base_len = ft_strlen(base);
	if (n < 0)
	{
		ft_putchar_fd_count('-', 1, count);
		n = -1 * n;
	}
	if (n >= base_len)
	{
		ft_putnbr_base((n / base_len), base, count);
		ft_putnbr_base((n % base_len), base, count);
	}
	else if (n < base_len)
		ft_putchar_fd_count(base[n], 1, count);
}

void	ft_putnbr_base_signed(long long nbr, char *base, int *count)
{
	long long			n;
	long long			base_len;

	n = nbr;
	base_len = ft_strlen(base);
	if (n < 0)
	{
		ft_putchar_fd_count('-', 1, count);
		n = -1 * n;
	}
	if (n >= base_len)
	{
		ft_putnbr_base_signed((n / base_len), base, count);
		ft_putnbr_base_signed((n % base_len), base, count);
	}
	else if (n < base_len)
		ft_putchar_fd_count(base[n], 1, count);
}

void	ft_putnbr_base_ulong(unsigned long n, char *base, int *count)
{
	unsigned long		base_len;

	base_len = ft_strlen(base);
	if (n < 0)
	{
		ft_putchar_fd_count('-', 1, count);
		n = -1 * n;
	}
	if (n >= base_len)
	{
		ft_putnbr_base_ulong((n / base_len), base, count);
		ft_putnbr_base_ulong((n % base_len), base, count);
	}
	else if (n < base_len)
		ft_putchar_fd_count(base[n], 1, count);
}
