/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 12:20:27 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/10 11:08:56 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdio.h>
# include <stdarg.h>
# include <unistd.h>
# include <stdint.h>

int		ft_printf(const char *str, ...);
void	arg_char(va_list ap, int *count);
void	arg_str(va_list ap, int *count);
void	arg_void(va_list ap, int *count);
void	arg_decimal(va_list ap, int *count);
void	arg_int(va_list ap, int *count);
void	arg_unsigned_decimal(va_list ap, int *count);
void	arg_lower_hexa(va_list ap, int *count);
void	arg_upper_hexa(va_list ap, int *count);
size_t	ft_strlen(const char *s);
void	ft_putstr_fd(char *s, int fd);
void	ft_putnbr_base(unsigned int nbr, char *base, int *count);
void	ft_putnbr_base_signed(long long nbr, char *base, int *count);
void	ft_putnbr_base_ulong(unsigned long n, char *base, int *count);
void	ft_putchar_fd_count(char c, int fd, int *count);

#endif