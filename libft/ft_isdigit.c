/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 17:18:39 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/03 10:46:11 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	else
		return (0);
}

// int	main(void)
// {
// 	if (ft_isdigit('0'))
// 		printf("damn isdigit\n");
// 	if (ft_isdigit('a'))
// 		printf("damn isdigit\n");
// 	else
// 		printf("nooope\n");
// 	return (1);
// }