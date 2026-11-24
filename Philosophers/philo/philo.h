/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:57:35 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/16 15:35:38 by cbezenco         ###   ########.fr       */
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
	long			t_eat;
	long			t_sleep;
	long			lastmeal;
	int				dying;
	int				eating;
	int				sleeping;
	int				meals;
	struct s_data	*data;
	pthread_mutex_t	fork;
	pthread_mutex_t	*o_fork;
}		t_philo;

typedef struct s_data
{
	t_philo			**philos;
	int				nb_philo;
	int				meal_restrict;
	long			timer;
	long			t_die;
	int				freed;
	int				destroyed;
	pthread_mutex_t	general;
	pthread_mutex_t	output;
	pthread_t		monitor;
}		t_data;

long	ft_atoi(const char *nptr);
int		check_is_num(char *str);
int		check_argv(char **argv, int argc);
void	free_all(t_data *data);
void	*philo_routine(void *arg);
void	*monitor_routine(void *arg);
int		create_philos(t_data *data, char **argv);
void	link_forks(t_data *data, int nb_philo);
long	get_timestamp(t_data *data);
int		check_death(long l_meal, useconds_t t_die);
void	propage_death(t_data *data);
int		check_meals(t_philo **philos, int limit);
long	get_curr_time(void);
void	new_usleep(long msec, t_philo *philo);
int		is_dead(t_philo *philo);
void	print_message(int type, t_data *data, int id);

#endif