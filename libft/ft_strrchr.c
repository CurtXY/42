/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 13:49:02 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/03 12:48:54 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strlen(char *str);

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	*ptr;

	if (!ft_isascii(c))
		return ((char *)0);
	i = ft_strlen((char *)s);
	while (i >= 0)
	{
		if (s[i] == c)
		{
			ptr = (char *)&s[i];
			return (ptr);
		}
		i--;
	}
	return (NULL);
}

// int	main(void)
// {
// 	char *src = "the cake is a lie !\0I'm hidden lol\r\n";
// 	char *d1 = strrchr(src, ' ');
// 	char *d2 = ft_strrchr(src, ' ');

// 	printf(" ft version: %s\n", d2);
// 	printf(" classic version: %s\n", d1);
// }