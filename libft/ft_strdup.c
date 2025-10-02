/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 10:40:01 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/02 14:14:07 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strlen(char *str);

char	*ft_strdup(const char *s)
{
	char	*dup;
	int		i;

	i = 0;
	dup = malloc(sizeof(char) * (ft_strlen((char *)s) + 1));
	if (!dup)
		return (NULL);
	while (s[i])
	{
		dup[i] = s[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

// int main(void)
// {
// 	char	str[] = "Salut";
// 	char	*ft;
// 	char	*classic;
//
// 	ft = ft_strdup(str);
// 	classic = strdup(str);
// 	printf("ft version: %s\n", ft);
// 	printf("classic version: %s\n", classic);
// 	free(ft);
// 	free(classic);
// }