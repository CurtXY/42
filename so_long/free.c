/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 16:31:52 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/17 11:13:04 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	free_map(char **map)
{
	int	i;

	i = 0;
	while (map[i])
	{
		free(map[i]);
		i++;
	}
	free(map);
}

void	free_img(t_core *core)
{
	mlx_destroy_image(core->mlx, core->p_img);
	mlx_destroy_image(core->mlx, core->f_img);
	mlx_destroy_image(core->mlx, core->e_img);
	mlx_destroy_image(core->mlx, core->w_img);
	mlx_destroy_image(core->mlx, core->c_img);
	mlx_destroy_image(core->mlx, core->move_img);
}

void	end_game(t_core *core)
{
	mlx_destroy_window(core->mlx, core->win);
	free_map(core->map);
	free_img(core);
	mlx_destroy_display(core->mlx);
	free(core->mlx);
	exit(0);
}

int	win_close(t_core *core)
{
	mlx_destroy_window(core->mlx, core->win);
	free_map(core->map);
	free_img(core);
	mlx_destroy_display(core->mlx);
	free(core->mlx);
	exit(0);
}
