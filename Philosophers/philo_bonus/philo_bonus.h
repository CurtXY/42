/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_bonus.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 09:34:42 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/11 14:47:35 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_BONUS_H
# define PHILO_BONUS_H
# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <pthread.h>
# include <string.h>
# include <sys/time.h>
# include <fcntl.h>
# include <sys/stat.h>
# include <semaphore.h>
# include <signal.h>
# include <sys/wait.h>

typedef struct s_philo
{
	int				id;
	pthread_t		thread;
	useconds_t		t_eat;
	useconds_t		t_sleep;
	long			lastmeal;
	int				dying;
	int				eating;
	int				sleeping;
	int				meals;
	struct s_data	*data;
}		t_philo;

typedef struct s_data
{
	t_philo			**philos;
	int				nb_philo;
	int				meal_restrict;
	long			timer;
	useconds_t		t_die;
	sem_t			*forks;
	pthread_t		monitor;
}		t_data;

int		ft_atoi(const char *nptr);
int		check_is_num(char *str);
int		check_argv(char **argv);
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
void	new_usleep(long msec);

#endif