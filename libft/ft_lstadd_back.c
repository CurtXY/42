/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 12:04:05 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/07 09:28:25 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	(ft_lstlast(*lst))->next = new;
}

// int	main(void)
// {
// 	t_list	*begin = NULL;
// 	t_list	*e1 = ft_lstnew(ft_strdup("1"));
// 	t_list	*e2 = ft_lstnew(ft_strdup("2"));
// 	t_list	*e3 = ft_lstnew(ft_strdup("3"));
// 	t_list	*e4 = ft_lstnew(ft_strdup("4"));

// 	ft_lstadd_back(&begin, e1);
// 	ft_lstadd_back(&begin, e2);
// 	ft_lstadd_back(&begin, e3);
// 	ft_lstadd_back(&begin, e4);
// 	while (begin)
// 	{
// 		printf("%s\n", (char *)begin->content);
// 		begin = begin->next;
// 	}
// }
