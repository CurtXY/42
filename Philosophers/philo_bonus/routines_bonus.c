/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routines_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 11:27:06 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/16 14:41:59 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo_bonus.h"

void	philo_eat(t_philo *philo)
{
	sem_wait(philo->data->forks);
	if (is_dead(philo))
		print_message(1, philo->data, philo->id);
	if (philo->data->nb_philo == 1)
	{
		new_usleep(philo->data->t_die, philo);
		sem_post(philo->data->forks);
		return ;
	}
	sem_wait(philo->data->forks);
	if (is_dead(philo))
		print_message(1, philo->data, philo->id);
	philo->lastmeal = get_curr_time();
	if (is_dead(philo))
	{
		print_message(2, philo->data, philo->id);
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
	if (is_dead(philo))
		print_message(3, philo->data, philo->id);
	new_usleep(philo->t_sleep, philo);
	philo->sleeping = 0;
}

void	*philo_routine(void *arg)
{
	t_philo	*philo;

	philo = arg;
	usleep((philo->id - 1) * 100);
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
		sem_wait(data->general);
		if (check_death(data->philos[i]->lastmeal, data->t_die))
		{
			sem_post(data->general);
			propage_death(data);
			sem_post(data->forks);
			print_message(5, data, data->philos[i]->id);
			return (1);
		}
		sem_post(data->general);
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
