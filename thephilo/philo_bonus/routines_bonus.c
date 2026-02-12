/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routines_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 11:27:06 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/12 15:03:05 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo_bonus.h"

void	philo_eat(t_philo *philo)
{
	sem_wait(philo->data->forks);
	if (!(philo->dying))
		printf("%li %i has taken a fork\n",
			get_timestamp(philo->data), philo->id);
	sem_wait(philo->data->forks);
	if (!(philo->dying))
		printf("%li %i has taken a fork\n",
			get_timestamp(philo->data), philo->id);
	philo->lastmeal = get_curr_time();
	if (!(philo->dying))
	{
		printf("%li %i is eating\n", get_timestamp(philo->data), philo->id);
		philo->eating = 0;
		new_usleep(philo->t_eat, philo);
		philo->meals += 1;
	}
	sem_post(philo->data->forks);
	sem_post(philo->data->forks);
	philo->sleeping = 1;
}

void	philo_sleep(t_philo *philo)
{
	if (!(philo->dying))
		printf("%li %i is sleeping\n",
			get_timestamp(philo->data), philo->id);
	new_usleep(philo->t_sleep, philo);
	philo->sleeping = 0;
}

void	*philo_routine(void *arg)
{
	t_philo	*philo;

	philo = arg;
	if (philo->id % 2)
		new_usleep(10, philo);
	while (!(philo->dying))
	{
		if (philo->eating && !(philo->dying))
			philo_eat(philo);
		else if (philo->sleeping && !(philo->dying))
			philo_sleep(philo);
		else
		{
			if (!(philo->dying))
				printf("%li %i is thinking\n",
					get_timestamp(philo->data), philo->id);
			philo->eating = 1;
			new_usleep(1, philo);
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
			propage_death(data);
			sem_post(data->forks);
			printf("%li %i died\n",
				get_timestamp(data), data->philos[i]->id);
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
				sem_post(data->forks);
				usleep(1);
				printf("Miam ! That was delicious !\n");
				return (NULL);
			}
		}
	}
	return (NULL);
}
