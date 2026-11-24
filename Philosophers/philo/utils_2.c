/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 08:30:36 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/16 12:19:54 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	new_usleep(long msec, t_philo *philo)
{
	long	curr;

	curr = get_curr_time();
	while (get_curr_time() < curr + msec)
	{
		usleep(10);
		if (!is_dead(philo))
			return ;
	}
}

long	get_curr_time(void)
{
	struct timeval	curr;

	gettimeofday(&curr, NULL);
	return ((curr.tv_sec * 1000) + (curr.tv_usec / 1000));
}

int	check_death(long l_meal, useconds_t t_die)
{
	long	curr;

	curr = get_curr_time();
	if ((curr - l_meal) >= t_die)
		return (1);
	return (0);
}

void	propage_death(t_data *data)
{
	int	i;

	i = 0;
	pthread_mutex_lock(&(data->general));
	while (data->philos[i] && data->nb_philo)
	{
		data->philos[i]->dying = 1;
		i++;
	}
	pthread_mutex_unlock(&(data->general));
}

int	check_meals(t_philo **philos, int limit)
{
	int	i;
	int	full;

	i = 0;
	full = 0;
	while (philos[i])
	{
		if (philos[i]->meals >= limit)
			full += 1;
		i++;
	}
	if (philos[0]->data->nb_philo == full)
		return (1);
	return (0);
}
