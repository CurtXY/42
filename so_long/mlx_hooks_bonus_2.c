/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mlx_hooks_bonus_2.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 16:36:35 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/17 13:29:31 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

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

void	update_move_count(t_core *core)
{
	int		y_spot;
	char	*moves;

	y_spot = ((count_lines(core->map) + 1) * core->img_size);
	core->moves += 1;
	moves = ft_itoa(core->moves);
	mlx_put_image_to_window(core->mlx, core->win, core->move_img, 0,
		y_spot - core->img_size);
	mlx_string_put(core->mlx, core->win, 0, y_spot - 32, 0x00FFFFFF, "Moves :");
	mlx_string_put(core->mlx, core->win, 96, y_spot - 32, 0x00FFFFFF, moves);
	free(moves);
}

void	*setup_frame_img(int frame, t_core *core)
{
	void	*frame_img;

	frame_img = NULL;
	if (frame == 0)
		frame_img = (core->e_img).e_0;
	else if (frame == 1)
		frame_img = (core->e_img).e_1;
	else if (frame == 2)
		frame_img = (core->e_img).e_2;
	else if (frame == 3)
		frame_img = (core->e_img).e_3;
	else if (frame == 4)
		frame_img = (core->e_img).e_4;
	else if (frame == 5)
		frame_img = (core->e_img).e_5;
	else
		frame_img = (core->e_img).e_6;
	return (frame_img);
}

int	exit_anim(t_core *core)
{
	static int				frame;
	void					*frame_img;
	static struct timeval	old_time;
	struct timeval			time;

	if ((core->e_x == core->p_x / core->img_size)
		&& (core->e_y == core->p_y / core->img_size))
		return (0);
	frame_img = setup_frame_img(frame, core);
	if (old_time.tv_sec == 0)
		gettimeofday(&old_time, NULL);
	if (frame == 6)
		frame = 0;
	gettimeofday(&time, NULL);
	if (old_time.tv_sec <= time.tv_sec && (old_time.tv_usec - time.tv_usec
			> 100000 || time.tv_usec - old_time.tv_usec > 100000))
	{
		frame++;
		gettimeofday(&old_time, NULL);
	}
	mlx_put_image_to_window(core->mlx, core->win, frame_img,
		core->e_x * core->img_size, core->e_y * core->img_size);
	return (0);
}
