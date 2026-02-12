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
	new_usleep(10);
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
	data.timer = get_curr_time();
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
