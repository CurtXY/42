/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 13:11:11 by cbezenco          #+#    #+#             */
/*   Updated: 2025/09/30 13:19:21 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <ctype.h>

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

// int	main(void)
// {
// 	// printf("ft version : %d\n", ft_toupper('a'));
// 	// printf("classic version : %d\n", toupper('a'));
// 	printf("ft version : %d\n", ft_toupper('<'));
// 	printf("classic version : %d\n", toupper('<'));
// }