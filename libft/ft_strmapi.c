/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 15:30:26 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/03 09:57:15 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int		ft_strlen(char *str);

char	*ft_strmapi(const char *s, char (*f) (unsigned int, char))
{
	char			*res;
	unsigned int	i;

	i = 0;
	if (!s)
		return (0);
	res = malloc(sizeof(char) * (ft_strlen((char *)s) + 1));
	if (!res)
		return (NULL);
	while (s[i])
	{
		res[i] = (*f)(i, s[i]);
		i++;
	}
	res[i] = '\0';
	return (res);
}

// char	plus_un(unsigned int i, char c)
// {
// 	if (i % 2 == 0)
// 		return (' ');
// 	return (c);
// }

// int	main(void)
// {
// 	char	s[] = "Poulet";
// 	char	(*f)(unsigned int, char) = &plus_un;
// 	char	*prout;

// 	prout = ft_strmapi(s, f);
// 	printf("%s\n", prout);
// 	free(prout);
// }