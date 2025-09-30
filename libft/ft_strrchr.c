/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 13:49:02 by cbezenco          #+#    #+#             */
/*   Updated: 2025/09/30 14:18:19 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strlen(char *str);

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	*ptr;

	i = ft_strlen((char *)&s);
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
// 	char	str[] = "Salutations";

// 	printf(" ft version: %s\n", ft_strrchr(str, 't'));
// 	printf(" classic version: %s\n", strrchr(str, 't'));
// 	printf(" ft version: %s\n", ft_strrchr(str, 'B'));
// 	printf(" classic version: %s\n", strrchr(str, 'B'));
// }