/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 15:30:10 by cbezenco          #+#    #+#             */
/*   Updated: 2026/02/04 15:33:52 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

int main(void)
{
    struct timeval  time;
    long            num;

    gettimeofday(&time, NULL);
    num = time.tv_sec;
    printf("%li seconds\n", num);
    num = time.tv_usec;
    printf("%li microseconds\n", num);
    return (0);
}
