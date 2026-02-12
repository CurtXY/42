/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 11:03:36 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/11 14:56:14 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo_bonus.h"

int	ft_atoi(const char *nptr)
{
	int	i;
	int	temp;
	int	res;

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

void	free_all(t_data *data)
{
	int	i;

	i = 0;
	while (data->philos[i] && i < data->nb_philo)
	{
		free(data->philos[i]);
		i++;
	}
	free(data->philos);
	sem_close(data->forks);
}

long	get_timestamp(t_data *data)
{
	long	curr;

	curr = get_curr_time();
	return (curr - data->timer);
}
