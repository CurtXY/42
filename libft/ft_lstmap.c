/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 14:33:38 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/07 13:55:33 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	t_list	*first;

	first = 0;
	if (!lst || !f || !del)
		return (lst);
	while (lst)
	{
		new = ft_lstnew(f(lst->content));
		if (!new)
		{
			ft_lstclear(&first, del);
			return (NULL);
		}
		ft_lstadd_back(&first, new);
		lst = lst->next;
	}
	return (first);
}

// void	*map(void	*ok)
// {
// 	ok = "OK !";
// 	return (ok);
// }

// void	del(void	*bruh)
// {
// 	bruh = bruh;
// }

// int	main(void)
// {
// 	t_list	*l = ft_lstnew(ft_strdup("1 2 3"));
// 	t_list	*ret;

// 	l->next = ft_lstnew(ft_strdup("ss"));
// 	l->next->next = ft_lstnew(ft_strdup("-_-"));
// 	ret = ft_lstmap(l, &map, del);
// 	printf("%s\n", (char *)(ret->content));
// 	printf("%s\n", (char *)(ret->next->content));
// 	printf("%s\n", (char *)(ret->next->next->content));
// 	printf("%s\n", (char *)(l->content));
// 	printf("%s\n", (char *)(l->next->content));
// 	printf("%s\n", (char *)(l->next->next->content));
// }
