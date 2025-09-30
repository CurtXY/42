/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 09:23:14 by cbezenco          #+#    #+#             */
/*   Updated: 2025/09/30 09:31:24 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

// int	main(void)
// {
// 	if (ft_isascii(56))
// 		printf("youpii\n");
// 	if (ft_isascii(132))
// 		printf("youpii\n");
// 	else
// 		printf("ca passe pas\n");
// }
