/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   setup_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 11:28:17 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/11 10:32:03 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo_bonus.h"

void	free_rest(t_philo **philos, int nb)
{
	int	i;

	i = 0;
	while (i < nb)
	{
		free(philos[i]);
		i++;
	}
	free(philos);
}

int	help_philos(t_data *data, char **argv, int i)
{
	t_philo		*philo;

	philo = malloc(sizeof(t_philo));
	if (!philo)
	{
		free_rest(data->philos, i);
		return (1);
	}
	philo->id = i + 1;
	philo->t_eat = ft_atoi(argv[3]);
	philo->t_sleep = ft_atoi(argv[4]);
	philo->dying = 0;
	philo->eating = 1;
	philo->sleeping = 0;
	philo->meals = 0;
	philo->data = data;
	philo->lastmeal = data->timer;
	data->philos[i] = philo;
	return (0);
}

int	create_philos(t_data *data, char **argv)
{
	int		i;
	int		nb_philo;

	i = 0;
	nb_philo = ft_atoi(argv[1]);
	data->philos = malloc(sizeof(t_philo *) * (nb_philo + 1));
	if (!data->philos)
		return (1);
	while (i < nb_philo)
	{
		if (help_philos(data, argv, i))
			return (1);
		i++;
	}
	data->philos[i] = NULL;
	data->nb_philo = nb_philo;
	data->t_die = ft_atoi(argv[2]);
	data->forks = sem_open("/forks", O_CREAT, 0660, nb_philo);
	if (data->forks == SEM_FAILED)
	{
		printf("Error with the semaphores\n");
		free_all(data);
		exit(1);
	}
	return (0);
}
