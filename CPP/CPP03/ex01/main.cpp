/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 11:16:27 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/30 14:49:54 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main(void)
{
    ClapTrap Bob("Bob");
    ScavTrap Alpha("Alpha");

    Alpha.attack("Bob");
    Bob.takeDamage(20);
    Bob.attack("Alpha");
    Alpha.beRepaired(10);
    Alpha.guardGate();
    return (0);
}