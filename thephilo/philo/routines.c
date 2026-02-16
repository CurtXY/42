/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routines.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 09:58:11 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/16 14:40:48 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	philo_eat(t_philo *philo)
{
	pthread_mutex_lock(&(philo->fork));
	if (is_dead(philo))
		print_message(1, philo->data, philo->id);
	if (philo->data->nb_philo == 1)
	{
		new_usleep(philo->data->t_die, philo);
		pthread_mutex_unlock(&(philo->fork));
		return ;
	}
	pthread_mutex_lock(philo->o_fork);
	if (is_dead(philo))
		print_message(1, philo->data, philo->id);
	pthread_mutex_lock(&(philo->data->general));
	philo->lastmeal = get_curr_time();
	pthread_mutex_unlock(&(philo->data->general));
	if (is_dead(philo))
	{
		print_message(2, philo->data, philo->id);
		philo->eating = 0;
		new_usleep(philo->t_eat, philo);
		philo->meals += 1;
	}
	pthread_mutex_unlock(&(philo->fork));
	pthread_mutex_unlock(philo->o_fork);
	philo->sleeping = 1;
}

void	philo_sleep(t_philo *philo)
{
	if (is_dead(philo))
		print_message(3, philo->data, philo->id);
	new_usleep(philo->t_sleep, philo);
	philo->sleeping = 0;
}

void	*philo_routine(void *arg)
{
	t_philo	*philo;

	philo = arg;
	if (!(philo->id % 2))
		new_usleep(10, philo);
	while (is_dead(philo))
	{
		if (philo->eating && is_dead(philo))
			philo_eat(philo);
		else if (philo->sleeping && is_dead(philo))
			philo_sleep(philo);
		else
		{
			if (is_dead(philo))
				print_message(4, philo->data, philo->id);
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
		pthread_mutex_lock(&(data->general));
		if (check_death(data->philos[i]->lastmeal, data->t_die))
		{
			pthread_mutex_unlock(&(data->general));
			propage_death(data);
			print_message(5, data, data->philos[i]->id);
			return (1);
		}
		pthread_mutex_unlock(&(data->general));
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
				usleep(1);
				print_message(6, data, 0);
				return (NULL);
			}
		}
	}
	return (NULL);
}
