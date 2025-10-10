/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg_upper_hexa.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 14:49:13 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/09 15:38:02 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	arg_upper_hexa(va_list ap, int *count)
{
	int	num;

	num = va_arg(ap, int);
	ft_putnbr_base(num, "0123456789ABCDEF", count);
}
