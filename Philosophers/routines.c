/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routines.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 09:58:11 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/09 13:54:50 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	philo_eat(t_philo *philo)
{
	pthread_mutex_lock(&(philo->fork));
	if (!(philo->dying))
		printf("%li %i has taken a fork\n",
			get_timestamp(philo->data), philo->id);
	pthread_mutex_lock(philo->o_fork);
	if (!(philo->dying))
		printf("%li %i has taken a fork\n",
			get_timestamp(philo->data), philo->id);
	gettimeofday(&(philo->lastmeal), NULL);
	if (!(philo->dying))
		printf("%li %i is eating\n", get_timestamp(philo->data), philo->id);
	philo->eating = 0;
	usleep(philo->t_eat * 1000);
	philo->meals += 1;
	pthread_mutex_unlock(&(philo->fork));
	pthread_mutex_unlock(philo->o_fork);
	philo->sleeping = 1;
}

void	*philo_routine(void *arg)
{
	t_philo	*philo;

	philo = arg;
	philo->lastmeal = philo->data->timer;
	while (!(philo->dying))
	{
		if (philo->eating && !(philo->dying))
			philo_eat(philo);
		else if (philo->sleeping && !(philo->dying))
		{
			if (!(philo->dying))
				printf("%li %i is sleeping\n",
					get_timestamp(philo->data), philo->id);
			usleep(philo->t_sleep * 1000);
			philo->sleeping = 0;
		}
		else
		{
			if (!(philo->dying))
				printf("%li %i is thinking\n",
					get_timestamp(philo->data), philo->id);
			philo->eating = 1;
		}
	}
	return (NULL);
}

int	is_philo_dead(t_data *data)
{
	int	i;

	i = 0;
	while (data->philos[i])
	{
		if (check_death(data->philos[i]->lastmeal, data->t_die))
		{
			data->philos[i]->dying = 1;
			printf("%li %i died\n",
				get_timestamp(data), data->philos[i]->id);
			pthread_mutex_unlock(&(data->philos[i]->fork));
			pthread_mutex_unlock(data->philos[i]->o_fork);
			propage_death(data);
			return (1);
		}
		i++;
	}
	return (0);
}

void	*monitor_routine(void *arg)
{
	t_data	*data;

	data = arg;
	while (1)
	{
		if (is_philo_dead(data))
			return (NULL);
		if (data->meal_restrict)
		{
			if (check_meals(data->philos, data->meal_restrict))
			{
				propage_death(data);
				printf("Miam ! That was delicious !\n");
				return (NULL);
			}
		}
		usleep(1000);
	}
	return (NULL);
}
