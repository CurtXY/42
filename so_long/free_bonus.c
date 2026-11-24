/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 11:12:22 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/17 11:12:52 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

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
	mlx_destroy_image(core->mlx, core->e_img.e_0);
	mlx_destroy_image(core->mlx, core->e_img.e_1);
	mlx_destroy_image(core->mlx, core->e_img.e_2);
	mlx_destroy_image(core->mlx, core->e_img.e_3);
	mlx_destroy_image(core->mlx, core->e_img.e_4);
	mlx_destroy_image(core->mlx, core->e_img.e_5);
	mlx_destroy_image(core->mlx, core->e_img.e_6);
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
