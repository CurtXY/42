/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 09:24:58 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/14 15:09:58 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	display_map_2(t_core *core, int i, int j)
{
	if ((core->map)[i][j] == '1')
		mlx_put_image_to_window(core->mlx, core->win,
			core->w_img, j * core->img_size, i * core->img_size);
	else if ((core->map)[i][j] == '0')
		mlx_put_image_to_window(core->mlx, core->win,
			core->f_img, j * core->img_size, i * core->img_size);
	else if ((core->map)[i][j] == 'P')
		mlx_put_image_to_window(core->mlx, core->win,
			core->p_img, j * core->img_size, i * core->img_size);
	else if ((core->map)[i][j] == 'C')
		mlx_put_image_to_window(core->mlx, core->win,
			core->c_img, j * core->img_size, i * core->img_size);
	else if ((core->map)[i][j] == 'E')
		mlx_put_image_to_window(core->mlx, core->win,
			core->e_img.e_0, j * core->img_size, i * core->img_size);
}

void	display_map(t_core *core)
{
	int	i;
	int	j;

	i = 0;
	while ((core->map)[i])
	{
		j = 0;
		while ((core->map)[i][j])
		{
			display_map_2(core, i, j);
			j++;
		}
		i++;
	}
}

void	set_player_pos(t_core *core)
{
	int	i;
	int	j;

	i = 0;
	while ((core->map)[i])
	{
		j = 0;
		while ((core->map)[i][j])
		{
			if ((core->map)[i][j] == 'P')
			{
				core->p_x = j * core->img_size;
				core->p_y = i * core->img_size;
				return ;
			}
			j++;
		}
		i++;
	}
}

void	start_display(char **map)
{
	t_core	core;

	setup_core(&core, map);
	create_window(&core);
	set_player_pos(&core);
	display_map(&core);
	mlx_set_font(core.mlx, core.win,
		"-sony-fixed-medium-r-normal--24-170-100-100-c-120-iso8859-1");
	mlx_hook(core.win, 2, (1L << 0), print_key, &core);
	mlx_hook(core.win, 17, (0L), win_close, &core);
	mlx_loop_hook(core.mlx, exit_anim, &core);
	mlx_loop(core.mlx);
}

int	main(int argc, char **argv)
{
	int		fd;
	char	buffer[1];
	char	**map;
	char	*file;

	if (argc == 2)
	{
		fd = open(argv[1], O_RDONLY);
		file = read_file(fd, buffer, argv[1]);
		map = ft_split(file, '\n');
		free(file);
		if (!check_map(map))
		{
			free_map(map);
			return (0);
		}
		free_map(map);
		fd = open(argv[1], O_RDONLY);
		file = read_file(fd, buffer, argv[1]);
		map = ft_split(file, '\n');
		free(file);
		close(fd);
		start_display(map);
	}
	return (0);
}
