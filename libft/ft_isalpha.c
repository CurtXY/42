/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 17:03:54 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/07 10:52:17 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 'a' && c <= 'z' ) || (c >= 'A' && c <= 'Z'))
		return (1);
	else
		return (0);
}

// void	main(void)
// {
// 	if (ft_isalpha('s'))
// 		printf("isalpha broo\n");
// 	if (ft_isalpha('0'))
// 		printf("isalpha broo\n");
// }