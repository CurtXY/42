/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 11:43:10 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/03 13:24:27 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int		ft_strlen(char *str);
char	*ft_substr(const char *s, unsigned int start, size_t len);

int	sep_c(const char *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] == c && s[i + 1] != c)
			count++;
		i++;
	}
	return (count);
}

void	create_arr(char **arr, const char *s, char c)
{
	char			*ptr;
	int				i;
	unsigned int	start;
	int				arr_i;

	i = 0;
	arr_i = 0;
	while (i < ft_strlen((char *)s))
	{
		if (s[i] != c)
		{
			start = i;
			while ((s[i] != c && i < ft_strlen((char *)s)))
				i++;
			ptr = ft_substr(s, start, i - start);
			arr[arr_i++] = ptr;
		}
		i++;
	}
	arr[arr_i] = NULL;
}

char	**ft_split(const char *s, char c)
{
	char			**arr;

	if (!s)
		return (0);
	arr = (char **)malloc(sizeof(char *) * (sep_c(s, c) + 1));
	if (!arr)
		return (NULL);
	create_arr(arr, s, c);
	return (arr);
}

// int	main(void)
// {
// 	char *string = "      split       this for   me  !       ";
// 	char	**arr;
// 	int		i;

// 	i = 0;
// 	arr = ft_split(string, ' ');
// 	while (arr[i])
// 	{
// 		printf("%s", arr[i]);
// 		printf("|\n");
// 		free(arr[i]);
// 		i++;
// 	}
// }