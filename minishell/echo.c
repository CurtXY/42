/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   echo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 09:41:25 by cbezenco          #+#    #+#             */
/*   Updated: 2025/12/05 15:38:02 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"
// a revoir, depend de data->arg
void	ft_echo(t_data *data)
{
	int	i;

	i = 0;
	if (!data->arg[i])
	{
		printf("\n");
		return ;
	}
	while (data->arg[i])
	{
		printf("%s", data->arg[i]);
		i++;
	}
	printf("\n");
}

void	ft_echo_n(t_data *data) // essayer de regrouper le flag -n dans une seule fonction
{
	int	i;

	i = 0;
	if (!data->arg[i])
		return ;
	while (data->arg[i])
	{
		printf("%s", data->arg[i]);
		i++;
	}
}

// int	main(void)
// {
// 	char	*str = "Salut";

// 	ft_echo(str);
// 	ft_echo_n(str);
// }
