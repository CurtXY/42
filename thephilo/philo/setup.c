/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   setup.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 10:01:44 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/16 16:07:15 by cbezenco         ###   ########.fr       */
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
		printf("Problem with malloc for philosophers\n");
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

int	create_forks(t_philo **philos)
{
	int	i;

	i = 0;
	while (philos[i])
	{
		if (pthread_mutex_init(&(philos[i]->fork), NULL))
		{
			printf("Problem with mutex_init\n");
			i--;
			while (i >= 0)
			{
				pthread_mutex_destroy(&(philos[i]->fork));
				i--;
			}
			philos[0]->data->destroyed = 1;
			return (1);
		}
		i++;
	}
	return (0);
}

int	create_philos(t_data *data, char **argv)
{
	int		i;
	int		nb_philo;

	i = 0;
	nb_philo = ft_atoi(argv[1]);
	data->destroyed = 0;
	data->freed = 0;
	data->philos = malloc(sizeof(t_philo *) * (nb_philo + 1));
	if (!data->philos)
		return (1);
	if (pthread_mutex_init(&(data->output), NULL)
		|| pthread_mutex_init(&(data->general), NULL))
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
	if (create_forks(data->philos))
		return (1);
	return (0);
}

void	link_forks(t_data *data, int nb_philo)
{
	int	i;

	i = 0;
	if (nb_philo == 1)
	{
		data->philos[0]->o_fork = &(data->philos[0]->fork);
		return ;
	}
	while (i < nb_philo)
	{
		if (i == 0)
			data->philos[i]->o_fork = &(data->philos[nb_philo - 1]->fork);
		else
			data->philos[i]->o_fork = &(data->philos[i - 1]->fork);
		i++;
	}
}
