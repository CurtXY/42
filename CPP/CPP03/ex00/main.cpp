/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 11:16:27 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/30 14:38:50 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main(void)
{
    ClapTrap Bob("Bob");
    ClapTrap Alpha("Alpha");

    Bob.attack("Alpha");
    Alpha.takeDamage(0);
    Alpha.attack("Bob");
    Bob.takeDamage(0);
    Alpha.beRepaired(0);

    std::cout << "======================="<< std::endl;

    Bob.attack("Alpha");
    Alpha.takeDamage(10);
    Alpha.attack("Bob");
    Alpha.beRepaired(5);
    Alpha.attack("Bob");

    std::cout << "======================="<< std::endl;

    for (int i = 0; i < 7 ; i++)
    {
        Alpha.attack("Bob");
    }

    return (0);
}