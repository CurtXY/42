/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 09:53:23 by cbezenco          #+#    #+#             */
/*   Updated: 2025/11/05 15:02:59 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include <stdio.h>

void	swap_a(int *stack, int zero);
void	swap_b(int *stack, int zero);
void	swap_s(int *stack_a, int *stack_b, int zero);
void	push_a(int *stack_a, int *stack_b, int len, int zero);
void	push_b(int *stack_a, int *stack_b, int len, int zero);
void	rotate_a(int *stack_a, int len);
void	rotate_b(int *stack_b, int len);
void	rotate_r(int *stack_a, int *stack_b, int len);
void	rev_rotate_a(int *stack_a, int len);
void	rev_rotate_b(int *stack_b, int len);

int		check_dup(char **argv, int mode);
int		check_argv(char **argv, int mode);
int		get_min(int *stack, int zero);
int		max_dist(int *stack, int zero);
int		get_max(int *stack, int zero);

int		check_sorted(int *stack, int zero);
int		check_sorted_rev(int *stack, int zero);
int		arr_len(char **array);
void	array_free(char **array);
int		size_stack(int *stack, int zero, int len);

int		*create_stack_a(int len, char **argv);
int		*create_stack_a_alt(int len, char **argv);
void	prep_stack_a(int *stack_a, int len, int i, int zero);
void	prepare_stacks(char **argv, int *stack_a, int *stack_b, int zero);
int		prep_zero(int *stack, int stack_len);

int		sort_poss(int *stack_a, int *stack_b, int zero);
void	final_sort(int *stack_a, int *stack_b, int len, int zero);
void	sort_stack_a(int *stack_a, int *stack_b, int len, int zero);
void	sort_stack_b(int *stack_a, int *stack_b, int len, int zero);
void	start_sort_stack(int *stack_a, int *stack_b, int len, int zero);
void	rev_sort(int *stack_a, int *stack_b, int len, int zero);
int		already_sorted(int *stack_a, int *stack_b, int len, int zero);

void	ps_bzero(int *s, size_t n, int zero);
int		*ps_calloc(size_t nmemb, size_t size, int zero);
int		check_int(char **argv, int mode);
long	ft_atoi(const char *nptr);
int		ft_isdigit(int c);
void	ft_putstr_fd(char *s, int fd);
char	**ft_split(const char *s, char c);
size_t	ft_strlen(const char *str);
char	*ft_substr(const char *s, unsigned int start, size_t len);
void	ft_bzero(void *s, size_t n);
void	*ft_calloc(size_t nmemb, size_t size);

#endif