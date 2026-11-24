/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 15:13:17 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/17 10:34:30 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"
#include <iostream>

int main(void)
{
    int list[5] = {1, 2, 3, 4, 5};

    iter(list, 5, plusOne);
    for (int i = 0 ; i < 5 ; i++)
    {
        std::cout << list[i] << " ";
    }
    std::cout << std::endl;

    std::string list2[5] = {"Bo", "Rivell", "Nutell", "MM", "Barcelon"};

    iter(list2, 5, plusA);
    for (int i = 0 ; i < 5 ; i++)
    {
        std::cout << list2[i] << " ";
    }
    std::cout << std::endl;

    iter(list2, 5, countConst);

    return (0);
}