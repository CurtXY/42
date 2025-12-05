/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   unset.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 15:21:05 by cbezenco          #+#    #+#             */
/*   Updated: 2025/12/05 15:26:23 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	ft_unset(char *str, char ***envp)
{
	int		i;
	int		offset;
	int		envp_size;
	char	**new_envp;

	i = 0;
	offset = 0;
	envp_size = arr_size(*envp);
	new_envp = malloc((sizeof(char *) * (envp_size - 1)));
	if (!new_envp)
		printf("pas bon");
	while (envp[0][i + offset])
	{
		if (ft_strncmp(envp[0][i + offset], str, ft_strlen(str)) == 0)
		{
			offset += 1;
			continue ;
		}
		new_envp[i] = envp[0][i + offset];
		i++;
	}
	new_envp[i] = NULL;
	*envp = new_envp;
}

// int	main(int argc, char **argv, char **envp)
// {
// 	(void)argc;
// 	ft_unset(argv[1], &envp);
// 	ft_env(envp);
// }
