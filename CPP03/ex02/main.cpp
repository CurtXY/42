/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 11:16:27 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/09 13:14:48 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "FragTrap.hpp"

int main(void)
{
    ClapTrap Bob("Bob");
    FragTrap Alpha("Alpha");

    Bob.attack("Alpha");
    Alpha.takeDamage(0);
    Alpha.attack("Bob");
    Bob.takeDamage(0);
    Alpha.beRepaired(0);
    Alpha.highFivesGuys();
    return (0);
}