/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 13:02:50 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/07 13:38:52 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	del(lst->content);
	free(lst);
}

// void	delone(void	*del)
// {
// 	free(del);
// }

// int	main(void)
// {
// 	t_list	*l = ft_lstnew(malloc(10));
// 	ft_lstdelone(l, &delone);
// 	if (!l)
// 		printf("Ca marche ?");
// }
