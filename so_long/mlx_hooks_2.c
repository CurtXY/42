/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mlx_hooks_2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 11:04:57 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/17 13:33:50 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	move_and_update_p_img(t_core *core, int old_x, int old_y)
{
	if (core->e_x == old_x / core->img_size
		&& core->e_y == old_y / core->img_size)
		mlx_put_image_to_window(core->mlx, core->win,
			core->e_img, old_x, old_y);
	else
		mlx_put_image_to_window(core->mlx, core->win,
			core->f_img, old_x, old_y);
	mlx_put_image_to_window(core->mlx, core->win,
		core->p_img, core->p_x, core->p_y);
}

void	update_window_and_map(t_core *core, int old_x, int old_y)
{
	char	*moves;

	if (core->p_x == old_x && core->p_y == old_y)
		return ;
	core->moves += 1;
	moves = ft_itoa(core->moves);
	ft_putstr_fd(moves, 1);
	free(moves);
	move_and_update_p_img(core, old_x, old_y);
	if ((core->map)[core->p_y / core->img_size]
		[core->p_x / core->img_size] == 'C')
		core->curr_c += 1;
	if ((core->map)[core->p_y / core->img_size][core->p_x / core->img_size]
		== 'E' && core->curr_c == core->total_c)
		end_game(core);
	else if ((core->map)[core->p_y / core->img_size]
		[core->p_x / core->img_size] == 'E')
	{
		core->e_x = core->p_x / core->img_size;
		core->e_y = core->p_y / core->img_size;
	}
	update_map(core, old_x, old_y);
}
