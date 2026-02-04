/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:54:07 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/04 15:29:40 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	*philo_routine(void *arg)
{
	t_philo	*philo;
	int		i;

	i = 0;
	philo = arg;
	philo->lastmeal = 0;
	philo->starttime = set_starting_time();
	while (!(philo->dying))
	{
		if (philo->eating)
		{
			pthread_mutex_lock(&(philo->fork));
			printf("%i has taken a fork\n", philo->id);
			pthread_mutex_lock(philo->o_fork);
			printf("%i has taken a fork\n", philo->id);
			printf("%i is eating\n", philo->id);
			philo->eating = 0;
			usleep(philo->t_eat * 1000);
			philo->lastmeal += philo->t_eat * 1000;
			pthread_mutex_unlock(&(philo->fork));
			pthread_mutex_unlock(philo->o_fork);
			philo->sleeping = 1;
		}
		else if (philo->sleeping)
		{
			printf("%i is sleeping\n", philo->id);
			usleep(philo->t_sleep * 1000);
			philo->sleeping = 0;
		}
		else
		{
			printf("%i is thinking\n", philo->id);
			philo->eating = 1;
		}
	}
	return (NULL);
}

void	*monitor_routine(void *arg)
{
	t_data	*data;

	data = arg;
	// while (1)
	// {
	// 	usleep(1000);
	// }
	return (NULL);
}

void	create_philos(t_data *data, char **argv)
{
	int		i;
	int		nb_philo;
	t_philo	*philo;

	i = 0;
	nb_philo = ft_atoi(argv[1]);
	data->philos = malloc(sizeof(t_philo *) * (nb_philo + 1));
	while (i < nb_philo)
	{
		philo = malloc(sizeof(t_philo));
		philo->id = i + 1;
		philo->t_die = ft_atoi(argv[2]);
		philo->t_eat = ft_atoi(argv[3]);
		philo->t_sleep = ft_atoi(argv[4]);
		philo->dying = 0;
		philo->eating = 1;
		philo->sleeping = 0;
		pthread_mutex_init(&(philo->fork), NULL);
		data->philos[i] = philo;
		i++;
	}
	data->nb_philo = nb_philo;
}

void	link_forks(t_data *data, int nb_philo)
{
	int	i;

	i = 0;
	while (i < nb_philo)
	{
		if (i == 0)
			data->philos[i]->o_fork = &(data->philos[nb_philo - 1]->fork);
		else
			data->philos[i]->o_fork = &(data->philos[i - 1]->fork);
		i++;
	}
}

void	launch_threads(t_data *data, int nb_philo)
{
	int	i;

	i = 0;
	while (i < nb_philo)
	{
		pthread_create(&(data->philos[i]->thread), NULL, philo_routine, data->philos[i]);
		i++;
	}
	i = 0;
	while (i < nb_philo)
	{
		pthread_join(data->philos[i]->thread, NULL);
		i++;
	}
}

void	launch_monitor(t_data *data)
{
	pthread_create(&(data->monitor), NULL, monitor_routine, data);
	pthread_join(data->monitor, NULL);
}

int	main(int argc, char **argv)
{
	t_data	data;

	if (argc != 5)
		return (0);
	create_philos(&data, argv);
	link_forks(&data, data.nb_philo);
	launch_threads(&data, data.nb_philo);
	launch_monitor(&data);
	return (0);
}
