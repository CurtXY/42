/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   export.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 11:06:07 by cbezenco          #+#    #+#             */
/*   Updated: 2025/12/05 15:26:33 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	arr_size(char **arr)
{
	int	i;

	i = 0;
	while (arr[i])
		i++;
	return (i);
}

void	ft_export(t_data *data)
{
	int		envp_size;
	char	**new_envp;
	int		i;

	i = 0;
	envp_size = arr_size(data->envp);
	new_envp = malloc(sizeof(char *) * (envp_size + 1));
	if (!new_envp)
		printf("pas bon");
	while (data->envp[i])
	{
		new_envp[i] = ft_strdup(data->envp[i]);
		i++;
	}
	new_envp[i] = data->arg[0];
	new_envp[i + 1] = NULL;
	data->envp = new_envp;
}

// int	main(int argc, char **argv, char **envp)
// {
// 	(void)argc;
// 	ft_export(argv[1], &envp);
// 	ft_export(argv[2], &envp);
// 	ft_env(envp);
// 	free(envp); // <---- attention mon grand !
// 	return (0);
// }
