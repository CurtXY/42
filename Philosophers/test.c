/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 15:30:10 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/05 08:44:26 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"
#include <sys/types.h>
#include <sys/wait.h>

int	main(void)
{
	pid_t	child;
	int		status;

	status = 0;
	child = fork();
	if (child == -1)
		return (0);
	if (child == 0)
	{
		printf("OUAIS\n");
	}
	else
	{
		waitpid(child, &status, 0);
		printf("YAOUH\n");
	}
	return (0);
}
