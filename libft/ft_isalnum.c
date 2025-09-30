/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 09:13:03 by cbezenco          #+#    #+#             */
/*   Updated: 2025/09/30 09:22:34 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_isalnum(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')
		|| (c >= '0' && c <= '9'))
		return (1);
	else
		return (0);
}

// int	main(void)
// {
// 	if (ft_isalnum('m'))
// 		printf("cest bon\n");
// 	if (ft_isalnum('5'))
// 		printf("cest bon\n");
// 	if (ft_isalnum(':'))
// 		printf("cest bon\n");
// 	else
// 		printf("cest pas bon\n");
// }