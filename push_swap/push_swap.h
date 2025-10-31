/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 09:53:23 by cbezenco          #+#    #+#             */
/*   Updated: 2025/10/30 15:06:55 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stdio.h>
# include "libft/libft.h"

void	swap_a(int *stack);
void	swap_b(int *stack);
void	swap_s(int *stack_a, int *stack_b);
void	push_a(int *stack_a, int *stack_b, int len, int zero);
void	push_b(int *stack_a, int *stack_b, int len, int zero);
void	rotate_a(int *stack_a, int len);
void	rotate_b(int *stack_b, int len);
void	rotate_r(int *stack_a, int *stack_b, int len);
void	rev_rotate_a(int *stack_a, int len);
void	rev_rotate_b(int *stack_b, int len);

#endif