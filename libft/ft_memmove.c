/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 11:34:26 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/01 15:56:40 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	char	*temp;
	size_t		i;

	i = 0;
	temp = (char *)src;
	while (i < n)
	{
		((char *)dest)[i] = temp[i];
		i++;
	}
	return (dest);
}

// int	main(void)
// {
// 	char	*src;
// 	char	dest[15];

// 	src = "Salut";
// 	ft_memmove(dest, src, 5);
// 	printf("%s\n", dest);
// }