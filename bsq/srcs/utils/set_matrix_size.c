/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_matrix_size.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <marvin@42lausanne.ch>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 10:27:58 by cbezenco          #+#    #+#             */
/*   Updated: 2025/07/16 10:28:09 by cbezenco         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/struct.h"
#include "../../includes/ft.h"

void	set_matrix_size(t_matrix_size *map_size, int line_len, int lines)
{
	(*map_size).x = line_len - 1;
	(*map_size).y = lines - 1;
}
