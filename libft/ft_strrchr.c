/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 13:49:02 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/07 13:14:50 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = (int)ft_strlen(s);
	while (i >= 0)
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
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