/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 13:22:03 by cbezenco          #+#    #+#             */
/*   Updated: 2025/09/30 13:48:26 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

char	*ft_strchr(const char *s, int c)
{
	int		i;
	char	*ptr;

	i = 0;
	while (s[i])
	{
		if (s[i] == c)
		{
			ptr = (char *)&s[i];
			return (ptr);
		}
		i++;
	}
	return (NULL);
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