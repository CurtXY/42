/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg_int.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 10:09:30 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/10 09:09:50 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	arg_int(va_list ap, int *count)
{
	int	integer;

	integer = va_arg(ap, int);
	ft_putnbr_base_signed(integer, "0123456789", count);
}
