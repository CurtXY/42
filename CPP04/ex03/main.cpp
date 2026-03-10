/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 14:08:14 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/10 15:31:49 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"
#include "AMateria.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include "Character.hpp"
#include "ICharacter.hpp"


int main(void) {
    IMateriaSource* src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());

    ICharacter* me = new Character("me");

    AMateria* tmp;
    tmp = src->createMateria("cure");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);
    tmp = src->createMateria("fire"); // materia not learned
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);                     // inventory full
    
    for (int i = 0; i < 4 ; i++)
    {
        std::cout << me->getInventory(i)->getType() << std::endl;
    }
    
    tmp = src->createMateria("ice"); // should not pop in full inventory
    me->equip(tmp);
    delete tmp;

    for (int i = 0; i < 4 ; i++)
    {
        std::cout << me->getInventory(i)->getType() << std::endl;
    }
    
    me->unequip(0); // should not leak

    ICharacter* bob = new Character("bob");

    me->use(0, *bob); //index doesnt exist
    me->use(1, *bob);
    me->use(2, *bob); 

    delete bob;
    delete me;
    delete src;

    return 0;
}