/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 12:03:32 by cbezenco          #+#    #+#             */
/*   Updated: 2025/09/30 13:10:45 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (dst[i] && i < size)
		i++;
	if (dst[i] != 0)
		return (i - 1);
	while (src[j] && i < size)
	{
		dst[i] = src[j];
		i++;
		j++;
	}
	dst[i] = '\0';
	return (i);
}

// int	main(void)
// {
// 	char	dst[] = "copier";
// 	char	src[] = "coller";

// // 	printf("%zu\n", ft_strlcat(dst, src, 12));
// // 	printf("%s\n", dst);
// // 	printf("%zu\n", strlcat(dst, src, 12));
// // 	printf("%s\n", dst);
// }