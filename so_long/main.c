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
#include <time.h>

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
	mlx_destroy_image(core->mlx, core->w_img);
	mlx_destroy_image(core->mlx, core->c_img);
	mlx_destroy_image(core->mlx, core->move_img);
}

void	end_game(t_core *core)
{
	mlx_destroy_window(core->mlx, core->win);
	free_map(core->map);
	free_img(core);
	free(core->mlx);
	exit(0);
}

void	update_move_count(t_core *core)
{
	int		y_spot;
	char	*moves;

	y_spot = ((count_lines(core->map) + 1) * core->img_size);
	core->moves += 1;
	moves = ft_itoa(core->moves);
	mlx_put_image_to_window(core->mlx, core->win, core->move_img, 0, y_spot - core->img_size);
	mlx_string_put(core->mlx, core->win, 0, y_spot - 32, 0x00FFFFFF, "Moves :");
	mlx_string_put(core->mlx, core->win, 96, y_spot - 32, 0x00FFFFFF, moves);
	free(moves);
}

void	update_window_and_map(t_core *core, int old_x, int old_y)
{
	if (core->p_x == old_x && core->p_y == old_y)
		return ;
	update_move_count(core);
	if (core->e_x == old_x / core->img_size && core->e_y == old_y / core->img_size)
		mlx_put_image_to_window(core->mlx, core->win, core->e_img.e_0, old_x, old_y);
	else
		mlx_put_image_to_window(core->mlx, core->win, core->f_img, old_x, old_y);
	mlx_put_image_to_window(core->mlx, core->win, core->p_img, core->p_x, core->p_y);
	if ((core->map)[core->p_y / core->img_size][core->p_x / core->img_size] == 'C')
		core->curr_c += 1;
	if ((core->map)[core->p_y / core->img_size][core->p_x / core->img_size] == 'E' && core->curr_c == core->total_c)
		end_game(core);
	else if ((core->map)[core->p_y / core->img_size][core->p_x / core->img_size] == 'E')
	{
		core->e_x = core->p_x / core->img_size;
		core->e_y = core->p_y / core->img_size;
	}
	if (core->e_x == old_x / core->img_size && core->e_y == old_y / core->img_size)
	{
		(core->map)[old_y / core->img_size][old_x / core->img_size] = 'E';
		(core->map)[core->p_y / core->img_size][core->p_x / core->img_size] = 'P';
	}
	else
	{
		(core->map)[old_y / core->img_size][old_x / core->img_size] = '0';
		(core->map)[core->p_y / core->img_size][core->p_x / core->img_size] = 'P';
	}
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

int	win_close(t_core *core)
{
	mlx_destroy_window(core->mlx, core->win);
	free_map(core->map);
	exit(0);
}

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
	core->e_img.e_0 = mlx_xpm_file_to_image(core->mlx, "Frames/e_1.xpm", &(core->img_size), &(core->img_size));
	core->e_img.e_1 = mlx_xpm_file_to_image(core->mlx, "Frames/e_2.xpm", &(core->img_size), &(core->img_size));
	core->e_img.e_2 = mlx_xpm_file_to_image(core->mlx, "Frames/e_3.xpm", &(core->img_size), &(core->img_size));
	core->e_img.e_3 = mlx_xpm_file_to_image(core->mlx, "Frames/e_4.xpm", &(core->img_size), &(core->img_size));
	core->e_img.e_4 = mlx_xpm_file_to_image(core->mlx, "Frames/e_5.xpm", &(core->img_size), &(core->img_size));
	core->e_img.e_5 = mlx_xpm_file_to_image(core->mlx, "Frames/e_6.xpm", &(core->img_size), &(core->img_size));
	core->e_img.e_6 = mlx_xpm_file_to_image(core->mlx, "Frames/e_7.xpm", &(core->img_size), &(core->img_size));

}

void	setup_core(t_core *core, char **map)
{
	core->mlx = mlx_init();
	core->img_size = 64;
	core->p_img = mlx_xpm_file_to_image(core->mlx, "p.xpm", &(core->img_size), &(core->img_size));
	core->w_img = mlx_xpm_file_to_image(core->mlx, "w.xpm", &(core->img_size), &(core->img_size));
	core->c_img = mlx_xpm_file_to_image(core->mlx, "c.xpm", &(core->img_size), &(core->img_size));
	setup_e_img(core);
	core->f_img = mlx_xpm_file_to_image(core->mlx, "f.xpm", &(core->img_size), &(core->img_size));
	core->move_img = mlx_new_image(core->mlx, (core->img_size) * 2, core->img_size);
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
	core->win = mlx_new_window(core->mlx, width * core->img_size, (heigth + 1) * core->img_size, "so_long");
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
				mlx_put_image_to_window(core->mlx, core->win, core->e_img.e_0, j * core->img_size, i * core->img_size);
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

int	exit_anim(t_core *core)
{
	static int				frame;
	void					*frame_img;
	static struct timeval	old_time;
	struct timeval			time;

	frame_img = NULL;
	if (old_time.tv_sec == 0)
		gettimeofday(&old_time, NULL);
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
	else if (frame == 6)
		frame_img = (core->e_img).e_6;
	if (frame == 6)
		frame = 0;
	gettimeofday(&time, NULL);
	if (old_time.tv_sec <= time.tv_sec && (old_time.tv_usec - time.tv_usec > 100000 || time.tv_usec - old_time.tv_usec > 100000))
	{
		frame++;
		gettimeofday(&old_time, NULL);
	}
	mlx_put_image_to_window(core->mlx, core->win, frame_img, core->e_x * core->img_size, core->e_y * core->img_size);
	return (0);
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
		setup_core(&core, map);
		create_window(&core);
		set_player_pos(&core);
		display_map(&core);
		mlx_set_font(core.mlx, core.win, "-sony-fixed-medium-r-normal--24-170-100-100-c-120-iso8859-1");
		mlx_hook(core.win, 2, (1L << 0), print_key, &core);
		mlx_hook(core.win, 17, (0L), win_close, &core);
		mlx_loop_hook(core.mlx, exit_anim, &core);
		mlx_loop(core.mlx);
	}
	return (0);
}
