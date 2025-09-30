/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 15:44:09 by cbezenco          #+#    #+#             */
/*   Updated: 2025/09/30 16:29:43 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <bsd/string.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t		i;
	size_t		j;
	char		*ptr;

	i = 0;
	if (little[0] == '\0')
		return (((char *)big));
	while (big[i] && i < len)
	{
		j = 0;
		while (little[j] == big[i] && i < len)
		{
			j++;
			i++;
		}
		if (little[j] == '\0')
		{
			ptr = (char *)&big[i - j];
			return (ptr);
		}
		i++;
	}
	return (NULL);
}

// //mettre -lbsd lors du test
// int	main(void)
// {
// 	char	big[] = "Attention, je suis tres enerve !";
// 	char	little[] = "tres";

// 	printf("ft version: %s\n", ft_strnstr(big, little, 30));
// 	printf("classic version: %s\n", strnstr(big, little, 30));
// }