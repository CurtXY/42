/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 11:08:02 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/03 15:26:26 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int		ft_strlen(char *str);

char	*ft_strjoin(const char *s1, const char *s2)
{
	char	*str;
	int		i;
	int		j;

	i = 0;
	j = 0;
	if (!s1 && !s2)
		return (0);
	str = malloc(sizeof(char)
			* (ft_strlen((char *)s1) + ft_strlen((char *)s2)));
	if (!str)
		return (NULL);
	while (s1[i])
	{
		str[i] = s1[i];
		i++;
	}
	while (s2[j])
	{
		str[i] = s2[j];
		i++;
		j++;
	}
	str[i] = '\0';
	return (str);
}

// int	main(void)
// {
// 	char	s1[] = "lorem ipsum";
// 	char	s2[] = "dolor sit amet";
// 	char	*str;

// 	// str = ft_strjoin(s1, s2);
// 	// printf("%s\n", str);
// 	// free(str);
// 	// s1[0] = '\0';
// 	// str = ft_strjoin(s1, s2);
// 	// printf("%s\n", str);
// 	// free(str);
// 	s2[0] = '\0';
// 	str = ft_strjoin(s1, s2);
// 	printf("%s\n", str);
// 	free(str);
// 	return (0);
// }