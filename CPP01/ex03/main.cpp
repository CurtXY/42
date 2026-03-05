/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 15:30:49 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/03 15:45:14 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"


// int main(void)
// {
//     Weapon  Axe;
//     Weapon  Bow;
//     HumanA  Bob(Axe);
//     HumanB  Gigachad;

//     Axe.setType("Axe");
//     Bow.setType("Bow");
    
//     Bob.setName("Bob");
//     Gigachad.setName("Gigachad");

//     Bob.attack();
//     Gigachad.attack();
//     Gigachad.setWeapon(Bow);
//     Gigachad.attack();
// }

int main()
{
{
Weapon club = Weapon("crude spiked club");
HumanA bob("Bob", club);
bob.attack();
club.setType("some other type of club");
bob.attack();
}
{
Weapon club = Weapon("crude spiked club");
HumanB jim("Jim");
jim.setWeapon(club);
jim.attack();
club.setType("some other type of club");
jim.attack();
}
return 0;
}