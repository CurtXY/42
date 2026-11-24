/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   setup_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 10:54:54 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/17 15:04:23 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

int	get_total_c(char **map)
{
	int	i;
	int	j;
	int	total;

	i = 0;
	total = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'C')
				total++;
			j++;
		}
		i++;
	}
	return (total);
}

void	find_exit(t_core *core, char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'E')
			{
				core->e_x = j;
				core->e_y = i;
			}
			j++;
		}
		i++;
	}
}

void	setup_e_img(t_core *core)
{
	core->e_img.e_0 = mlx_xpm_file_to_image(core->mlx,
			"textures/e_1.xpm", &(core->img_size), &(core->img_size));
	core->e_img.e_1 = mlx_xpm_file_to_image(core->mlx,
			"textures/e_2.xpm", &(core->img_size), &(core->img_size));
	core->e_img.e_2 = mlx_xpm_file_to_image(core->mlx,
			"textures/e_3.xpm", &(core->img_size), &(core->img_size));
	core->e_img.e_3 = mlx_xpm_file_to_image(core->mlx,
			"textures/e_4.xpm", &(core->img_size), &(core->img_size));
	core->e_img.e_4 = mlx_xpm_file_to_image(core->mlx,
			"textures/e_5.xpm", &(core->img_size), &(core->img_size));
	core->e_img.e_5 = mlx_xpm_file_to_image(core->mlx,
			"textures/e_6.xpm", &(core->img_size), &(core->img_size));
	core->e_img.e_6 = mlx_xpm_file_to_image(core->mlx,
			"textures/e_7.xpm", &(core->img_size), &(core->img_size));
}

void	setup_core(t_core *core, char **map)
{
	core->mlx = mlx_init();
	core->img_size = 64;
	core->p_img = mlx_xpm_file_to_image(core->mlx, "textures/p.xpm",
			&(core->img_size), &(core->img_size));
	core->w_img = mlx_xpm_file_to_image(core->mlx, "textures/w.xpm",
			&(core->img_size), &(core->img_size));
	core->c_img = mlx_xpm_file_to_image(core->mlx, "textures/c.xpm",
			&(core->img_size), &(core->img_size));
	setup_e_img(core);
	core->f_img = mlx_xpm_file_to_image(core->mlx, "textures/f.xpm",
			&(core->img_size), &(core->img_size));
	core->move_img = mlx_new_image(core->mlx, (core->img_size) * 2,
			core->img_size);
	core->win = NULL;
	core->p_x = 0;
	core->p_y = 0;
	find_exit(core, map);
	core->map = map;
	core->moves = 0;
	core->curr_c = 0;
	core->total_c = get_total_c(map);
}

void	create_window(t_core *core)
{
	int	width;
	int	heigth;

	width = ft_strlen((core->map)[0]);
	heigth = count_lines(core->map);
	core->win = mlx_new_window(core->mlx, width * core->img_size,
			(heigth + 1) * core->img_size, "so_long");
}
