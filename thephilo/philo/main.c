/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:54:07 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/16 14:40:41 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	print_message(int type, t_data *data, int id)
{
	pthread_mutex_lock(&(data->output));
	if (type == 1)
		printf("%li %i has taken a fork\n",
			get_timestamp(data), id);
	else if (type == 2)
		printf("%li %i is eating\n", get_timestamp(data), id);
	else if (type == 3)
		printf("%li %i is sleeping\n",
			get_timestamp(data), id);
	else if (type == 4)
		printf("%li %i is thinking\n",
			get_timestamp(data), id);
	else if (type == 5)
		printf("%li %i died\n",
			get_timestamp(data), id);
	else if (type == 6)
		printf("Miam ! That was delicious !\n");
	pthread_mutex_unlock(&(data->output));
}

int	is_dead(t_philo *philo)
{
	pthread_mutex_lock(&(philo->data->general));
	if (!philo->dying)
	{
		pthread_mutex_unlock(&(philo->data->general));
		return (1);
	}
	pthread_mutex_unlock(&(philo->data->general));
	return (0);
}

int	launch_philo_threads(t_data *data, int nb_philo)
{
	int	i;

	i = 0;
	while (i < nb_philo)
	{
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
	{
		printf("Correct format : ./philo nb_philo time_to_die time_to_eat"
			" time_to_sleep [nb_times_must_eat]\n");
		return (1);
	}
	if (argc == 5)
		data.meal_restrict = 0;
	else if (argc == 6)
		data.meal_restrict = ft_atoi(argv[5]);
	if (check_argv(argv, argc))
		return (1);
	data.timer = get_curr_time();
	if (create_philos(&data, argv))
	{
		free_all(&data);
		return (1);
	}
	link_forks(&data, data.nb_philo);
	launch_threads(&data, data.nb_philo);
	free_all(&data);
	return (0);
}
