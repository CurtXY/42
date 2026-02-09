/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:54:07 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/05 15:04:41 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

long	get_timestamp(t_data *data)
{
	struct timeval	curr;
	long			sec;
	long			msec;
	long			res;

	gettimeofday(&curr, NULL);
	sec = (curr.tv_sec - data->timer.tv_sec) * 1000;
	msec = (curr.tv_usec - data->timer.tv_usec) / 1000;
	if (sec == 0 && msec > 0)
		res = msec;
	else if (sec > 0 && msec <= 0)
		res = sec - (msec * -1);
	else
		res = sec + msec;
	return (res);
}

void	*philo_routine(void *arg)
{
	t_philo	*philo;

	philo = arg;
	philo->lastmeal = philo->data->timer;
	while (!(philo->dying))
	{
		if (philo->eating && !(philo->dying))
		{
			pthread_mutex_lock(&(philo->fork));
			if (!(philo->dying))
				printf("%li %i has taken a fork\n", get_timestamp(philo->data), philo->id);
			pthread_mutex_lock(philo->o_fork);
			if (!(philo->dying))
				printf("%li %i has taken a fork\n", get_timestamp(philo->data), philo->id);
			gettimeofday(&(philo->lastmeal), NULL);
			if (!(philo->dying))
				printf("%li %i is eating\n", get_timestamp(philo->data), philo->id);
			philo->eating = 0;
			usleep(philo->t_eat * 1000);
			philo->meals += 1;
			pthread_mutex_unlock(&(philo->fork));
			pthread_mutex_unlock(philo->o_fork);
			philo->sleeping = 1;
		}
		else if (philo->sleeping && !(philo->dying))
		{
			if (!(philo->dying))
				printf("%li %i is sleeping\n", get_timestamp(philo->data), philo->id);
			usleep(philo->t_sleep * 1000);
			philo->sleeping = 0;
		}
		else
		{
			if (!(philo->dying))
				printf("%li %i is thinking\n", get_timestamp(philo->data), philo->id);
			philo->eating = 1;
		}
	}
	return (NULL);
}

int	check_death(struct timeval l_meal, useconds_t t_die)
{
	struct timeval	curr;
	long			sec;
	long			msec;
	long			res;

	gettimeofday(&curr, NULL);
	sec = (curr.tv_sec - l_meal.tv_sec) * 1000;
	msec = (curr.tv_usec - l_meal.tv_usec) / 1000;
	if (sec == 0 && msec > 0)
		res = msec;
	else if (sec > 0 && msec <= 0)
		res = sec - (msec * -1);
	else
		res = sec + msec;
	if (res >= t_die)
		return (printf("%li -------", res), 1);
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

void	*monitor_routine(void *arg)
{
	t_data	*data;
	int		i;

	data = arg;
	while (1)
	{
		i = 0;
		while (data->philos[i])
		{
			if (check_death(data->philos[i]->lastmeal, data->t_die))
			{
				data->philos[i]->dying = 1;
				printf("%li %i died\n", get_timestamp(data), data->philos[i]->id);
				pthread_mutex_unlock(&(data->philos[i]->fork));
				pthread_mutex_unlock(data->philos[i]->o_fork);
				propage_death(data);
				return (NULL);
			}
			i++;
		}
		if (data->meal_restrict)
		{
			if (check_meals(data->philos, data->meal_restrict))
			{
				propage_death(data);
				printf("Miam ! That was delicious !\n");
				return (NULL);
			}
		}
		usleep(1000);
	}
	return (NULL);
}

void	create_philos(t_data *data, char **argv)
{
	int		i;
	int		nb_philo;
	t_philo	*philo;

	i = 0;
	nb_philo = ft_atoi(argv[1]);
	data->philos = malloc(sizeof(t_philo *) * (nb_philo + 1));
	while (i < nb_philo)
	{
		philo = malloc(sizeof(t_philo));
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
		pthread_mutex_init(&(philo->fork), NULL);
		data->philos[i] = philo;
		i++;
	}
	data->philos[i] = NULL;
	data->nb_philo = nb_philo;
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

void	launch_threads(t_data *data, int nb_philo)
{
	int	i;

	i = 0;
	gettimeofday(&(data->timer), NULL);
	while (i < nb_philo)
	{
		if (i % 2 == 0)
			pthread_create(&(data->philos[i]->thread), NULL, philo_routine, data->philos[i]);
		i++;
	}
	usleep(10000);
	i = 0;
	while (i < nb_philo)
	{
		if (i % 2 != 0)
			pthread_create(&(data->philos[i]->thread), NULL, philo_routine, data->philos[i]);
		i++;
	}
	pthread_create(&(data->monitor), NULL, monitor_routine, data);
	i = 0;
	while (i < nb_philo)
	{
		pthread_join(data->philos[i]->thread, NULL);
		i++;
	}
	pthread_join(data->monitor, NULL);
}

void	free_all(t_data *data)
{
	int	i;

	i = 0;
	while (data->philos[i] && i < data->nb_philo)
	{
		pthread_mutex_unlock(&(data->philos[i]->fork));
		pthread_mutex_destroy(&(data->philos[i]->fork));
		free(data->philos[i]);
		i++;
	}
	free(data->philos);
}

int	check_is_num(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (1);
		i++;
	}
	return (0);
}

int	check_argv(char **argv)
{
	int	i;

	i = 1;
	while (argv[i])
	{
		if (check_is_num(argv[i]))
		{
			printf("Oups\n");
			return (1);
		}
		i++;
	}
	return (0);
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
	create_philos(&data, argv);
	link_forks(&data, data.nb_philo);
	launch_threads(&data, data.nb_philo);
	free_all(&data);
	return (0);
}
