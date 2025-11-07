/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 09:24:58 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/07 13:21:16 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	my_mlx_pixel_put(t_data *data, int x, int y, int color)
{
	char	*dst;

	dst = data->addr + (y * data->line_length + x * (data->bits_per_pixel / 8));
	*(unsigned int *)dst = color;
}

int	print_key(int keycode, t_core *core)
{
	if (keycode == 65307)
		exit(0);
	if (keycode == 119 || keycode == 65362)
		core->y -= 10;
	else if (keycode == 115 || keycode == 65364)
		core->y += 10;
	else if (keycode == 97 || keycode == 65361)
		core->x -= 10;
	else if (keycode == 100 || keycode == 65363)
		core->x += 10;
	mlx_clear_window(core->mlx, core->win);
	mlx_pixel_put(core->mlx, core->win, core->x, core->y, 0x00FF0000);

	return (0);
}

int	win_close(void)
{
	exit(0);
}

int	main(int argc, char **argv)
{
	int		fd;
	char	buffer[1];
	char	**map;
	char	*file;
	// void	*mlx;
	// void	*mlx_win;
	// t_data	img;
	// t_core	core;

	// mlx = mlx_init();
	// core.mlx = mlx;
	// img.img = mlx_new_image(mlx, 500, 500);
	// img.addr = mlx_get_data_addr(img.img, &img.bits_per_pixel, &img.line_length, &img.endian);
	// mlx_win = mlx_new_window(mlx, 500, 500, "Hello, World!");
	// core.win = mlx_win;
	// core.x = 25;
	// core.y = 25;
	// mlx_hook(core.win, 2, (1L << 0), print_key, &core);
	// mlx_hook(core.win, 17, (0L), win_close, NULL);
	// mlx_loop(mlx);
	if (argc == 2)
	{
		fd = open(argv[1], O_RDONLY);
		file = read_file(fd, buffer, argv[1]);
		map = ft_split(file, '\n');
		if (check_map(map))
			printf("Error\n");
	}
	return (0);
}
