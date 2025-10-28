/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   struct.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoureau <amoureau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 13:57:26 by amoureau          #+#    #+#             */
/*   Updated: 2025/07/16 18:30:10 by cbezenco         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#ifndef STRUCT_H
# define STRUCT_H

typedef struct s_matrix_size
{
	int	x;
	int	y;
}	t_matrix_size;

typedef struct s_square_max
{
	int	max;
	int	x;
	int	y;
	int	xc;
	int	yc;
}	t_square_max;

typedef struct s_main
{
	int		fd;
	char	*buf;
	int		mapsi;
	char	*map;
}	t_main;

#endif
