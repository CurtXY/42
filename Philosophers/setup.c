/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   setup.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 10:01:44 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/09 14:29:44 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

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
	data->t_die = ft_atoi(argv[2]);
	philo->t_eat = ft_atoi(argv[3]);
	philo->t_sleep = ft_atoi(argv[4]);
	philo->dying = 0;
	philo->eating = 1;
	philo->sleeping = 0;
	philo->meals = 0;
	philo->data = data;
	philo->lastmeal = data->timer;
	if (pthread_mutex_init(&(philo->fork), NULL))
	{
		free(philo);
		free_rest(data->philos, i);
		return (1);
	}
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
	return (0);
}

void	link_forks(t_data *data, int nb_philo)
{
	int	i;

	i = 0;
	while (i < nb_philo)
	{
		if (i == 0)
			data->philos[i]->o_fork = &(data->philos[nb_philo - 1]->fork);
		else
			data->philos[i]->o_fork = &(data->philos[i - 1]->fork);
		i++;
	}
}
