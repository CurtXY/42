/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 09:25:56 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/13 13:02:09 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	arg_conversion(const char *str, va_list ap, int *count)
{
	if (*str == 'c')
		arg_char(ap, count);
	else if (*str == 's')
		arg_str(ap, count);
	else if (*str == 'p')
		arg_void(ap, count);
	else if (*str == 'd')
		arg_decimal(ap, count);
	else if (*str == 'i')
		arg_int(ap, count);
	else if (*str == 'u')
		arg_unsigned_decimal(ap, count);
	else if (*str == 'x')
		arg_lower_hexa(ap, count);
	else if (*str == 'X')
		arg_upper_hexa(ap, count);
	else if (*str == '%')
		ft_putchar_fd_count('%', 1, count);
}

int	ft_printf(const char *str, ...)
{
	va_list	ap;
	int		char_count;

	char_count = 0;
	va_start(ap, str);
	while (*str)
	{
		if (*str == '%')
		{
			str++;
			arg_conversion(str, ap, &char_count);
		}
		else
		{
			write(1, &(*str), 1);
			char_count++;
		}
		str++;
	}
	va_end(ap);
	return (char_count);
}
