/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 13:19:44 by cbezenco          #+#    #+#             */
/*   Updated: 2025/09/30 13:21:39 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <ctype.h>

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

// int	main(void)
// {
// 	printf("ft version : %d\n", ft_tolower('a'));
// 	printf("classic version : %d\n", tolower('a'));
// 	printf("ft version : %d\n", ft_tolower('<'));
// 	printf("classic version : %d\n", tolower('<'));
// }