/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 10:53:49 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/12 15:11:21 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

long	ft_atoi(const char *nptr)
{
	int		i;
	int		temp;
	long	res;

	i = 0;
	res = 0;
	temp = 1;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-')
	{
		temp *= -1;
		i++;
	}
	else if (nptr[i] == '+')
		i++;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		res = (res * 10) + (nptr[i] - '0');
		i++;
	}
	return (res * temp);
}

int	check_is_num(char *str)
{
	int	i;

	i = 0;
	if (str[0] == '-')
	{
		printf("The arguments must be positive numbers\n");
		return (1);
	}
	while (str[i])
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
		{
			printf("The arguments must be numbers\n");
			return (1);
		}
		i++;
	}
	if (ft_atoi(str) > 2147483647)
	{
		printf("The arguments must not be over INT_MAX\n");
		return (1);
	}
	return (0);
}

int	check_argv(char **argv, int argc)
{
	int	i;

	i = 1;
	if (ft_atoi(argv[1]) == 0)
	{
		printf("There must be at least one philosopher\n");
		return (1);
	}
	while (argv[i])
	{
		if (check_is_num(argv[i]))
			return (1);
		i++;
	}
	if (argc == 6)
	{
		if (ft_atoi(argv[argc - 1]) == 0)
		{
			printf("There must be at least one meal\n");
			return (1);
		}
	}
	return (0);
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

long	get_timestamp(t_data *data)
{
	long	curr;

	curr = get_curr_time();
	return (curr - data->timer);
}
