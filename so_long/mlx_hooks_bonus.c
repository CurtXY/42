/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mlx_hooks_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 13:27:52 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/17 13:28:23 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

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
