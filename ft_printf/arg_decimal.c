/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg_decimal.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 09:32:24 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/09 15:39:18 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	arg_decimal(va_list ap, int *count)
{
	int	decimal;

	decimal = va_arg(ap, int);
	ft_putnbr_base_signed(decimal, "0123456789", count);
}
