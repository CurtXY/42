/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   setup_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 11:28:17 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/16 16:17:48 by cbezenco         ###   ########.fr       */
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

void	setup_sem(t_data *data)
{
	sem_unlink("/forks");
	sem_unlink("/general");
	sem_unlink("/output");
	data->forks = sem_open("/forks", O_CREAT, 0660, data->nb_philo);
	data->general = sem_open("/general", O_CREAT, 0660, 1);
	data->output = sem_open("/output", O_CREAT, 0660, 1);
	if (data->forks == SEM_FAILED || data->general == SEM_FAILED
		|| data->output == SEM_FAILED)
	{
		printf("Error with the semaphores\n");
		free_all(data);
		exit(1);
	}
}

int	help_philos(t_data *data, char **argv, int i)
{
	t_philo		*philo;

	philo = malloc(sizeof(t_philo));
	if (!philo)
	{
		free_rest(data->philos, i);
		data->freed = 1;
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
	data->freed = 0;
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
	setup_sem(data);
	return (0);
}
