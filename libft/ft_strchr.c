/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 13:22:03 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/03 12:01:17 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int		i;
	char	*ptr;

	i = 0;
	if (!ft_isascii(c))
		return ((char *)0);
	while (s[i])
	{
		if (s[i] == c)
		{
			ptr = (char *)&s[i];
			return (ptr);
		}
		i++;
	}
	if (s[i] == c)
		return ((char *)&s[i]);
	return ((char *)0);
}

// int	main(void)
// {
// 	char	str[] = "Salut";
//
// 	printf(" ft version: %s\n", ft_strchr(str, 'l'));
// 	printf(" classic version: %s\n", strchr(str, 'l'));
// 	printf(" ft version: %s\n", ft_strchr(str, 'B'));
// 	printf(" classic version: %s\n", strchr(str, 'B'));
// }