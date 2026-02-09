/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:54:07 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/09 15:22:44 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

long	get_curr_time(void)
{
	struct timeval	curr;

	gettimeofday(&curr, NULL);
	return ((curr.tv_sec * 1000) + (curr.tv_usec / 1000));
}

int	check_death(struct timeval l_meal, useconds_t t_die)
{
	struct timeval	curr;
	long			sec;
	long			msec;
	long			res;

	gettimeofday(&curr, NULL);
	sec = ((long)curr.tv_sec - (long)l_meal.tv_sec) * 1000;
	msec = ((long)curr.tv_usec - (long)l_meal.tv_usec) / 1000;
	if (sec == 0 && msec > 0)
		res = msec;
	else if (sec > 0 && msec <= 0)
		res = sec - (msec * -1);
	else
		res = sec + msec;
	if (res >= t_die)
		return (1);
	return (0);
}

void	propage_death(t_data *data)
{
	int	i;

	i = 0;
	while (data->philos[i] && data->nb_philo)
	{
		data->philos[i]->dying = 1;
		i++;
	}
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

int	launch_philo_threads(t_data *data, int nb_philo)
{
	int	i;

	i = 0;
	while (i < nb_philo)
	{
		if (i % 2 == 0)
			if (pthread_create(&(data->philos[i]->thread),
					NULL, philo_routine, data->philos[i]))
				return (1);
		i++;
	}
	usleep(10000);
	i = 0;
	while (i < nb_philo)
	{
		if (i % 2 != 0)
			if (pthread_create(&(data->philos[i]->thread),
					NULL, philo_routine, data->philos[i]))
				return (1);
		i++;
	}
	return (0);
}

void	launch_threads(t_data *data, int nb_philo)
{
	int	i;

	i = 0;
	if (launch_philo_threads(data, nb_philo))
		return ;
	if (pthread_create(&(data->monitor), NULL, monitor_routine, data))
		return ;
	i = 0;
	while (i < nb_philo)
	{
		if (pthread_join(data->philos[i]->thread, NULL))
			return ;
		i++;
	}
	if (pthread_join(data->monitor, NULL))
		return ;
}

int	main(int argc, char **argv)
{
	t_data	data;

	if (argc < 5 || argc > 6)
		return (0);
	if (argc == 5)
		data.meal_restrict = 0;
	else if (argc == 6)
		data.meal_restrict = ft_atoi(argv[5]);
	if (check_argv(argv))
		return (0);
	gettimeofday(&(data.timer), NULL);
	if (create_philos(&data, argv))
	{
		free_all(&data);
		return (0);
	}
	link_forks(&data, data.nb_philo);
	launch_threads(&data, data.nb_philo);
	free_all(&data);
	return (0);
}
