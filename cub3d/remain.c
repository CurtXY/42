/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 09:42:27 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/20 09:42:27 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/time.h>
#include "minilibx-linux/mlx.h"

#define SIZE 24
#define WIN_W 640
#define WIN_H 480
#define PI 3.141592

#define W 119
#define S 115
#define A 97
#define D 100
#define LEFT 65361
#define RIGHT 65363

#define RED 0x00FF0000
#define BLUE 0x000000FF
#define GREEN 0x0000FF00
#define BLACK 0x00000000
#define BROWN 0x00A52A2A
#define SKY	0x0071BCE1

typedef struct	s_img
{
	void	*img;
	char	*addr;
	int		bpp;
	int		line_len;
	int		endian;
}	t_img;

typedef struct	s_key
{
	int	w;
	int	s;
	int	a;
	int	d;
	int	left;
	int	right;
}	t_key;

typedef struct s_data
{
	void	*mlx;
	void	*win;
	t_img	walls;
	t_key	keys;
	double	pos_x ;
	double	pos_y ;
	double	dir_x ;
	double	dir_y;
	double	plane_x;
	double	plane_y;
	double	ray_dirx;
	double	ray_diry;
	int		map_x;
	int		map_y;
	double	side_d_x;
	double	side_d_y;
	double	delta_d_x;
	double	delta_d_y;
	double	wall_dist;
	int		line_h;
	int		step_x;
	int		step_y;
	int		hit;
	int		side;
	long	time;
	long	oldtime;
	double	frames;
	double	move_speed;
	double	rot_speed;

}	t_data;

int worldMap[SIZE][SIZE] =
{
  {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1},
  {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,0,0,0,0,0,2,2,2,2,2,0,0,0,0,3,0,3,0,3,0,0,0,1},
  {1,0,0,0,0,0,2,0,0,0,2,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,0,0,0,0,0,2,0,0,0,2,0,0,0,0,3,0,0,0,3,0,0,0,1},
  {1,0,0,0,0,0,2,0,0,0,2,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,0,0,0,0,0,2,2,0,2,2,0,0,0,0,3,0,3,0,3,0,0,0,1},
  {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,4,4,4,4,4,4,4,4,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,4,0,4,0,0,0,0,4,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,4,0,0,0,0,5,0,4,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,4,0,4,0,0,0,0,4,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,4,0,4,4,4,4,4,4,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,4,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,4,4,4,4,4,4,4,4,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
  {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1}
};

void	draw_walls(t_data *data, int x);
void	my_pixel_put(t_img *img, int x, int y, int color);
long	get_curr_time(void);
void	move_player(t_data *data);

void	init_data(t_data *data)
{
	data->pos_x = 8;
	data->pos_y = 6;
	data->dir_x = -1;
	data->dir_y = 0;
	data->plane_x = 0;
	data->plane_y = 0.66;
	data->time = get_curr_time();
	data->oldtime = 0;
	data->hit = 0;
}

void	calculate_ray(t_data *data, int x, double ray_x, double ray_y)
{
	data->delta_d_x = fabs(1 / ray_x);
	data->delta_d_y = fabs(1 / ray_y);
	data->map_x = (int)data->pos_x;
	data->map_y = (int)data->pos_y;
	//calcul de step et side_d
	if (ray_x < 0)
	{
		data->step_x = -1;
		data->side_d_x = (data->pos_x - data->map_x) * data->delta_d_x;
	}
	else
	{
		data->step_x = 1;
		data->side_d_x = (data->map_x + 1 - data->pos_x) * data->delta_d_x;
	}
	if (ray_y < 0)
	{
		data->step_y = -1;
		data->side_d_y = (data->pos_y - data->map_y) * data->delta_d_y;
	}
	else
	{
		data->step_y = 1;
		data->side_d_y = (data->map_y + 1 - data->pos_y) * data->delta_d_y;
	}
	//DDA
	while (data->hit == 0)
	{
		if (data->side_d_x < data->side_d_y)
		{
			data->side_d_x += data->delta_d_x;
			data->map_x += data->step_x;
			data->side = 0;
		}
		else
		{
			data->side_d_y += data->delta_d_y;
			data->map_y += data->step_y;
			data->side = 1;
		}
		//check si collision
		if (worldMap[data->map_y][data->map_x] > 0)
			data->hit = 1;
	}
	data->hit = 0;
	if (data->side == 0)
		data->wall_dist = data->side_d_x - data->delta_d_x;
	else
		data->wall_dist = data->side_d_y - data->delta_d_y;
	//hauteur de la ligne a dessiner
	data->line_h = (int)(WIN_H / (data->wall_dist));
	//calcul du plus haut et du plus bas pixel de la vertical stripe
	draw_walls(data, x);
}

int	get_color(int num)
{
	int	color;

	color = 0;
	if (num == 1)
		color = RED;
	else if (num == 2)
		color = GREEN;
	else if (num == 3)
		color = BLUE;
	else if (num == 4)
		color = RED;
	else if (num == 5)
		color = BLUE;
	else
		color = 0x00FFFFFF;
	return (color);
}

void	draw_walls(t_data *data, int x)
{
	int	draw_start;
	int	draw_end;
	int	color;
	int	y;

	draw_start = -data->line_h / 2 + WIN_H / 2;
	if (draw_start < 0)
		draw_start = 0;
	draw_end = data->line_h / 2 + WIN_H / 2;
	if (draw_end >= WIN_H)
		draw_end = WIN_H - 1;
	color = get_color(worldMap[data->map_y][data->map_x]);
	//selon le coté, brightness différentes
	if (data->side == 1)
		color = color / 2;
	//dessiner la vertical stripe
	y = draw_start;
	while (y <= draw_end)
	{
		my_pixel_put(&data->walls, x, y, color);
		y++;
	}
}

void	my_pixel_put(t_img *img, int x, int y, int color)
{
	char	*dst;

	dst = img->addr + (y * img->line_len + x * (img->bpp / 8));
	*(unsigned int *)dst = color;
}

long	get_curr_time()
{
	struct timeval	time;

	gettimeofday(&time, NULL);
	return (time.tv_sec * 1000 + time.tv_usec / 1000);
}

void	clean_img(t_img img)
{
	int	x;
	int	y;

	y = 0;
	while (y < WIN_H)
	{
		x = 0;
		while (x < WIN_W)
		{
			if (y < WIN_H / 2)
				my_pixel_put(&img, x, y, SKY);
			else
				my_pixel_put(&img, x, y, BROWN);
			x++;
		}
		y++;
	}
}

int	loop(t_data *data)
{
	double	cam_x;
	int		x;

	clean_img(data->walls);
	//move_player(data);
	x = 0;
	while (x < WIN_W)
	{
		cam_x = 2 * x / (double)WIN_W - 1;
		data->ray_dirx = data->dir_x + data->plane_x * cam_x;
		data->ray_diry = data->dir_y + data->plane_y * cam_x;
		calculate_ray(data, x, data->ray_dirx, data->ray_diry);
		x++;
	}
	//timing for input and fps counter
	data->oldtime = data->time;
	data->time = get_curr_time();
	data->frames = (data->time - data->oldtime) / 1000.0;
	if ((1.0 / data->frames) > 60)
	{
		while ((1.0 / data->frames) > 60)
		{
			data->time = get_curr_time();
			data->frames = (data->time - data->oldtime) / 1000.0;
		}
	}
	//printf("%f\n", (1.0 / data->frames)); // fps counter
	//redraw the screen
	mlx_put_image_to_window(data->mlx, data->win, data->walls.img, 0, 0);
	//speed modifiers
	data->move_speed = data->frames * 5.0;
	data->rot_speed = data->frames * 3.0;
	return (0);
}

// void	move_player(t_data *data)
// {
// 	double	old_dir_x;
// 	double	old_plane_x;
// 	double	side_dirx;
// 	double	side_diry;

// 	if (data->keys.w == 1)
// 	{
// 		if (worldMap[(int)(data->pos_y + data->dir_y * data->move_speed)][(int)data->pos_x] == 0)
// 			data->pos_y += data->dir_y * data->move_speed;
// 		if (worldMap[(int)data->pos_y][(int)(data->pos_x + data->dir_x * data->move_speed)] == 0)
// 			data->pos_x += data->dir_x * data->move_speed;
// 	}
// 	if (data->keys.s == 1)
// 	{
// 		if (worldMap[(int)(data->pos_y - data->dir_y * data->move_speed)][(int)data->pos_x] == 0)
// 			data->pos_y -= data->dir_y * data->move_speed;
// 		if (worldMap[(int)data->pos_y][(int)(data->pos_x - data->dir_x * data->move_speed)] == 0)
// 			data->pos_x -= data->dir_x * data->move_speed;
// 	}
// 	if (data->keys.a == 1)
// 	{
// 		side_dirx = data->dir_x * cos(PI / 2) - data->dir_y * sin(PI / 2);
// 		side_diry = data->dir_x * sin(PI / 2) + data->dir_y * cos(PI / 2);
// 		if (worldMap[(int)(data->pos_y + side_diry * data->move_speed)][(int)(data->pos_x + side_dirx * data->move_speed)] == 0)
// 		{
// 			data->pos_y += side_diry * data->move_speed;
// 			data->pos_x += side_dirx * data->move_speed;
// 		}
// 	}
// 	if (data->keys.d == 1)
// 	{
// 		side_dirx = data->dir_x * cos(-PI / 2) - data->dir_y * sin(-PI / 2);
// 		side_diry = data->dir_x * sin(-PI / 2) + data->dir_y * cos(-PI / 2);
// 		if (worldMap[(int)(data->pos_y + side_diry * data->move_speed)][(int)data->pos_x] == 0)
// 			data->pos_y += side_diry * data->move_speed;
// 		if (worldMap[(int)data->pos_y][(int)(data->pos_x + side_dirx * data->move_speed)] == 0)
// 			data->pos_x += side_dirx * data->move_speed;
// 	}
// 	if (data->keys.left == 1)
// 	{
// 		old_dir_x = data->dir_x;
// 		data->dir_x = data->dir_x * cos(data->rot_speed) - data->dir_y * sin(data->rot_speed);
// 		data->dir_y = old_dir_x * sin(data->rot_speed) + data->dir_y * cos(data->rot_speed);
// 		old_plane_x = data->plane_x;
// 		data->plane_x = data->plane_x * cos(data->rot_speed) - data->plane_y * sin(data->rot_speed);
// 		data->plane_y = old_plane_x * sin(data->rot_speed) + data->plane_y * cos(data->rot_speed);
// 	}
// 	if (data->keys.right == 1)
// 	{
// 		old_dir_x = data->dir_x;
// 		data->dir_x = data->dir_x * cos(-data->rot_speed) - data->dir_y * sin(-data->rot_speed);
// 		data->dir_y = old_dir_x * sin(-data->rot_speed) + data->dir_y * cos(-data->rot_speed);
// 		old_plane_x = data->plane_x;
// 		data->plane_x = data->plane_x * cos(-data->rot_speed) - data->plane_y * sin(-data->rot_speed);
// 		data->plane_y = old_plane_x * sin(-data->rot_speed) + data->plane_y * cos(-data->rot_speed);
// 	}
// }

int	key_pressed(int	keycode, t_data *data)
{
	double	old_dir_x;
	double	old_plane_x;
	double	side_dirx;
	double	side_diry;

	if (keycode == W)
	{
		data->keys.w = 1;
		if (worldMap[(int)(data->pos_y + data->dir_y * data->move_speed)][(int)data->pos_x] == 0)
			data->pos_y += data->dir_y * data->move_speed;
		if (worldMap[(int)data->pos_y][(int)(data->pos_x + data->dir_x * data->move_speed)] == 0)
			data->pos_x += data->dir_x * data->move_speed;
	}
	if (keycode == S)
	{
		data->keys.s = 1;
		if (worldMap[(int)(data->pos_y - data->dir_y * data->move_speed)][(int)data->pos_x] == 0)
			data->pos_y -= data->dir_y * data->move_speed;
		if (worldMap[(int)data->pos_y][(int)(data->pos_x - data->dir_x * data->move_speed)] == 0)
			data->pos_x -= data->dir_x * data->move_speed;
	}
	if (keycode == A)
	{
		data->keys.a = 1;
		side_dirx = data->dir_x * cos(PI / 2) - data->dir_y * sin(PI / 2);
		side_diry = data->dir_x * sin(PI / 2) + data->dir_y * cos(PI / 2);
		if (worldMap[(int)(data->pos_y + side_diry * data->move_speed)][(int)(data->pos_x + side_dirx * data->move_speed)] == 0)
		{
			data->pos_y += side_diry * data->move_speed;
			data->pos_x += side_dirx * data->move_speed;
		}
	}
	if (keycode == D)
	{
		data->keys.d = 1;
		side_dirx = data->dir_x * cos(-PI / 2) - data->dir_y * sin(-PI / 2);
		side_diry = data->dir_x * sin(-PI / 2) + data->dir_y * cos(-PI / 2);
		if (worldMap[(int)(data->pos_y + side_diry * data->move_speed)][(int)data->pos_x] == 0)
			data->pos_y += side_diry * data->move_speed;
		if (worldMap[(int)data->pos_y][(int)(data->pos_x + side_dirx * data->move_speed)] == 0)
			data->pos_x += side_dirx * data->move_speed;
	}
	if (keycode == LEFT)
	{
		data->keys.left = 1;
		old_dir_x = data->dir_x;
		data->dir_x = data->dir_x * cos(data->rot_speed) - data->dir_y * sin(data->rot_speed);
		data->dir_y = old_dir_x * sin(data->rot_speed) + data->dir_y * cos(data->rot_speed);
		old_plane_x = data->plane_x;
		data->plane_x = data->plane_x * cos(data->rot_speed) - data->plane_y * sin(data->rot_speed);
		data->plane_y = old_plane_x * sin(data->rot_speed) + data->plane_y * cos(data->rot_speed);
	}
	if (keycode == RIGHT)
	{
		data->keys.right = 1;
		old_dir_x = data->dir_x;
		data->dir_x = data->dir_x * cos(-data->rot_speed) - data->dir_y * sin(-data->rot_speed);
		data->dir_y = old_dir_x * sin(-data->rot_speed) + data->dir_y * cos(-data->rot_speed);
		old_plane_x = data->plane_x;
		data->plane_x = data->plane_x * cos(-data->rot_speed) - data->plane_y * sin(-data->rot_speed);
		data->plane_y = old_plane_x * sin(-data->rot_speed) + data->plane_y * cos(-data->rot_speed);
	}
	//printf("%f : pos_x | %f : pos_y | %f : dir_x | %f : dir_y \n", data->pos_x, data->pos_y, data->dir_x, data->dir_y);
	return (0);
}

int	key_released(int kcode, t_data *data)
{
	if (kcode == W)
		data->keys.w = 0;
	if (kcode == S)
		data->keys.s = 0;
	if (kcode == A)
		data->keys.a = 0;
	if (kcode == D)
		data->keys.d = 0;
	if (kcode == LEFT)
		data->keys.left = 0;
	if (kcode == RIGHT)
		data->keys.right = 0;
	return (0);
}

int	main(void)
{
	t_data	data;

	init_data(&data);
	data.mlx = mlx_init();
	data.win = mlx_new_window(data.mlx, WIN_W, WIN_H, "cub3d");
	data.walls.img = mlx_new_image(data.mlx, WIN_W, WIN_H);
	data.walls.addr = mlx_get_data_addr(data.walls.img, &data.walls.bpp, &data.walls.line_len, &data.walls.endian);
	mlx_hook(data.win, 2, (1L << 0), key_pressed, &data);
	mlx_hook(data.mlx, 3, (1L << 1), key_released, &data);
	mlx_loop_hook(data.mlx, loop, &data);
	mlx_loop(data.mlx);
	return (0);
}
