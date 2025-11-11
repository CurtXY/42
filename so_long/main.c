/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 09:24:58 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/11 15:37:13 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	update_window_and_map(t_core *core, int old_x, int old_y)
{
	mlx_put_image_to_window(core->mlx, core->win, core->f_img, old_x, old_y);
	mlx_put_image_to_window(core->mlx, core->win, core->p_img, core->p_x, core->p_y);
	(core->map)[old_y / core->img_size][old_x / core->img_size] = '0';
	(core->map)[core->p_y / core->img_size][core->p_x / core->img_size] = 'P';
}

int	print_key(int keycode, t_core *core)
{
	int	old_x;
	int	old_y;

	old_x = core->p_x;
	old_y = core->p_y;
	if (keycode == 65307)
		exit(0);
	if ((keycode == 119 || keycode == 65362) && (core->map)[(core->p_y - core->img_size) / core->img_size][core->p_x / core->img_size] != '1')
		core->p_y -= core->img_size;
	else if ((keycode == 115 || keycode == 65364) && (core->map)[(core->p_y + core->img_size) / core->img_size][core->p_x / core->img_size] != '1')
		core->p_y += core->img_size;
	else if ((keycode == 97 || keycode == 65361) && (core->map)[core->p_y / core->img_size][(core->p_x - core->img_size) / core->img_size] != '1')
		core->p_x -= core->img_size;
	else if ((keycode == 100 || keycode == 65363) && (core->map)[core->p_y / core->img_size][(core->p_x + core->img_size) / core->img_size] != '1')
		core->p_x += core->img_size;
	else
		return (0);
	update_window_and_map(core, old_x, old_y);
	return (0);
}

int	win_close(void)
{
	exit(0);
}

void	setup_core(t_core *core, char **map)
{
	core->mlx = mlx_init();
	core->img_size = 16;
	core->p_img = mlx_xpm_file_to_image(core->mlx, "icon_character.xpm", &(core->img_size), &(core->img_size));
	core->w_img = mlx_xpm_file_to_image(core->mlx, "icon_grid.xpm", &(core->img_size), &(core->img_size));
	core->c_img = mlx_xpm_file_to_image(core->mlx, "icon_chest.xpm", &(core->img_size), &(core->img_size));
	core->e_img = mlx_xpm_file_to_image(core->mlx, "icon_teleporter.xpm", &(core->img_size), &(core->img_size));
	core->f_img = mlx_xpm_file_to_image(core->mlx, "icon_square.xpm", &(core->img_size), &(core->img_size));
	core->win = NULL;
	core->p_x = 0;
	core->p_y = 0;
	core->map = map;
}

void	create_window(t_core *core)
{
	int	width;
	int	heigth;

	width = ft_strlen((core->map)[0]);
	heigth = count_lines(core->map);
	core->win = mlx_new_window(core->mlx, width * core->img_size, heigth * core->img_size, "so_long");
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
			if ((core->map)[i][j] == '1')
				mlx_put_image_to_window(core->mlx, core->win, core->w_img, j * core->img_size, i * core->img_size);
			else if ((core->map)[i][j] == '0')
				mlx_put_image_to_window(core->mlx, core->win, core->f_img, j * core->img_size, i * core->img_size);
			else if ((core->map)[i][j] == 'P')
				mlx_put_image_to_window(core->mlx, core->win, core->p_img, j * core->img_size, i * core->img_size);
			else if ((core->map)[i][j] == 'C')
				mlx_put_image_to_window(core->mlx, core->win, core->c_img, j * core->img_size, i * core->img_size);
			else if ((core->map)[i][j] == 'E')
				mlx_put_image_to_window(core->mlx, core->win, core->e_img, j * core->img_size, i * core->img_size);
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

int	main(int argc, char **argv)
{
	int		fd;
	char	buffer[1];
	char	**map;
	char	*file;
	t_core	core;

	if (argc == 2)
	{
		fd = open(argv[1], O_RDONLY);
		file = read_file(fd, buffer, argv[1]);
		map = ft_split(file, '\n');
		if (!check_map(map))
			printf("Error\n");
		fd = open(argv[1], O_RDONLY);
		file = read_file(fd, buffer, argv[1]);
		map = ft_split(file, '\n');
		close(fd);
		setup_core(&core, map);
		create_window(&core);
		set_player_pos(&core);
		display_map(&core);
		// mlx_put_image_to_window(core.mlx, core.win, core.p_img, core.p_x, core.p_y);
		mlx_hook(core.win, 2, (1L << 0), print_key, &core);
		mlx_hook(core.win, 17, (0L), win_close, NULL);
		mlx_loop(core.mlx);
	}
	return (0);
}
