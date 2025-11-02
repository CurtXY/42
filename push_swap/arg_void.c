/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg_void.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 12:39:06 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/10 10:43:50 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	arg_void(va_list ap, int *count)
{
	void			*p;
	uintptr_t		addr;

	p = va_arg(ap, void *);
	if (!p)
	{
		ft_putstr_fd("(nil)", 1);
		*count += 5;
		return ;
	}
	ft_putstr_fd("0x", 1);
	*count += 2;
	addr = (uintptr_t)p;
	ft_putnbr_base_ulong(addr, "0123456789abcdef", count);
}
