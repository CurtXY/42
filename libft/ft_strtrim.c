/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 11:20:43 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/01 12:04:56 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int		ft_strlen(char *str);
char	*ft_strchr(const char *s, int c);

char	*ft_strtrim(const char *s1, const char *set)
{
	char	*cpy;
	int		cpy_i;
	int		i;
	int		j;

	i = 0;
	cpy_i = 0;
	j = ft_strlen((char *)s1);
	cpy = malloc(sizeof(char) * (j));
	if (!cpy)
		return (NULL);
	while (ft_strchr(set, s1[i]))
		i++;
	while (ft_strchr(set, s1[j - 1]))
		j--;
	while (i < j)
	{
		cpy[cpy_i] = s1[i];
		cpy_i++;
		i++;
	}
	cpy[cpy_i] = '\0';
	return (cpy);
}

// int	main(void)
// {
// 	char	s1[] = "abcdPoualetfgh";
// 	char	set[] = "abcdfgh";
// 	char	*cpy;
//
// 	cpy = ft_strtrim(s1, set);
// 	printf("%s\n", cpy);
// 	free(cpy);
// }