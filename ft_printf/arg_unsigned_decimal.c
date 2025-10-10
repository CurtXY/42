/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg_unsigned_decimal.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 10:36:12 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/09 15:37:54 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	arg_unsigned_decimal(va_list ap, int *count)
{
	unsigned int	u_deci;

	u_deci = va_arg(ap, unsigned int);
	ft_putnbr_base(u_deci, "0123456789", count);
}
