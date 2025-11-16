/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mlx_hooks.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 16:34:04 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/16 16:35:52 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	move_and_update_p_img(t_core *core, int old_x, int old_y)
{
	if (core->e_x == old_x / core->img_size
		&& core->e_y == old_y / core->img_size)
		mlx_put_image_to_window(core->mlx, core->win,
			core->e_img.e_0, old_x, old_y);
	else
		mlx_put_image_to_window(core->mlx, core->win,
			core->f_img, old_x, old_y);
	mlx_put_image_to_window(core->mlx, core->win,
		core->p_img, core->p_x, core->p_y);
}

void	update_map(t_core *core, int old_x, int old_y)
{
	if (core->e_x == old_x / core->img_size
		&& core->e_y == old_y / core->img_size)
	{
		(core->map)[old_y / core->img_size][old_x / core->img_size] = 'E';
		(core->map)[core->p_y / core->img_size]
		[core->p_x / core->img_size] = 'P';
	}
	else
	{
		(core->map)[old_y / core->img_size][old_x / core->img_size] = '0';
		(core->map)[core->p_y / core->img_size]
		[core->p_x / core->img_size] = 'P';
	}
}

void	update_window_and_map(t_core *core, int old_x, int old_y)
{
	if (core->p_x == old_x && core->p_y == old_y)
		return ;
	update_move_count(core);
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

int	set_p_coord(int keycode, t_core *core)
{
	if ((keycode == 119 || keycode == 65362)
		&& (core->map)[(core->p_y - core->img_size)
		/ core->img_size][core->p_x / core->img_size] != '1')
		core->p_y -= core->img_size;
	else if ((keycode == 115 || keycode == 65364)
		&& (core->map)[(core->p_y + core->img_size)
		/ core->img_size][core->p_x / core->img_size] != '1')
		core->p_y += core->img_size;
	else if ((keycode == 97 || keycode == 65361)
		&& (core->map)[core->p_y / core->img_size][(core->p_x
		- core->img_size) / core->img_size] != '1')
		core->p_x -= core->img_size;
	else if ((keycode == 100 || keycode == 65363)
		&& (core->map)[core->p_y / core->img_size][(core->p_x
		+ core->img_size) / core->img_size] != '1')
		core->p_x += core->img_size;
	else
		return (0);
	return (1);
}

int	print_key(int keycode, t_core *core)
{
	int	old_x;
	int	old_y;

	old_x = core->p_x;
	old_y = core->p_y;
	if (keycode == 65307)
		win_close(core);
	if (!set_p_coord(keycode, core))
		return (0);
	update_window_and_map(core, old_x, old_y);
	return (0);
}
