/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg_lower_hexa.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 10:52:00 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/09 15:37:42 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	arg_lower_hexa(va_list ap, int *count)
{
	int	num;

	num = va_arg(ap, int);
	ft_putnbr_base(num, "0123456789abcdef", count);
}
