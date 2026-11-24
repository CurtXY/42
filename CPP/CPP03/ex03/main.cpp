/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 11:16:27 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/30 15:16:47 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "FragTrap.hpp"
#include "ScavTrap.hpp"
#include "DiamondTrap.hpp"


int main(void)
{
    DiamondTrap Alpha("Alpha");
    ClapTrap Bob("Bob");

    Bob.attack("Alpha");
    Alpha.takeDamage(0);
    Alpha.attack("Bob");
    Bob.takeDamage(0);
    Alpha.beRepaired(0);
    Alpha.whoAmI();
    Alpha.guardGate();
    Alpha.highFivesGuys();

    return (0);
}