/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 09:32:46 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/03 11:00:09 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

// int	main(void)
// {
// 	if (ft_isprint('e'))
// 		printf("cest bon\n");
// 	if (ft_isprint(' '))
// 		printf("cest bon\n");
// 	if (ft_isprint('\n'))
// 		printf("probleme");
// 	else
// 		printf("cest toujours bon\n");
// }