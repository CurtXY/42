/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   setup.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 16:28:42 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/17 15:03:24 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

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
	core->e_img = mlx_xpm_file_to_image(core->mlx, "textures/e_1.xpm",
			&(core->img_size), &(core->img_size));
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
