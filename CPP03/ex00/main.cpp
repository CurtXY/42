/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 11:16:27 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/09 11:19:46 by cbezenco         ###   ########.fr       */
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
    return (0);
}