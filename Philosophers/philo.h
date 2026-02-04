/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:57:35 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/04 15:37:40 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H
# include <unistd.h>
# include <pthread.h>
# include <stdlib.h>
# include <stdio.h>
# include <string.h>
# include <sys/time.h>

typedef struct s_philo
{
	int				id;
	pthread_t		thread;
	useconds_t		t_die;
	useconds_t		t_eat;
	useconds_t		t_sleep;
	useconds_t		lastmeal;
	useconds_t		starttime;
	int				dying;
	int				eating;
	int				sleeping;
	struct s_data	*data;
	pthread_mutex_t	fork;
	pthread_mutex_t	*o_fork;
}		t_philo;

typedef struct s_data
{
	t_philo			**philos;
	int				nb_philo;
	struct timeval	*timer;
	pthread_t		monitor;
}		t_data;

int	ft_atoi(const char *nptr);

#endif