/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 14:08:14 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/01 13:34:42 by cbezenco         ###   ########.fr       */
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

    std::cout << "========Subject's tests===========" << std::endl;

    IMateriaSource* src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());

    ICharacter* me = new Character("me");
    
    AMateria* tmp;
    tmp = src->createMateria("ice");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);
    
    ICharacter* bob = new Character("bob");
    
    me->use(0, *bob);
    me->use(1, *bob);

    std::cout << "========Use or unequip non-existent Materia===========" << std::endl;

    me->use(2, *bob);
    me->unequip(2);

    std::cout << "========Unequip Materia and not delete it from unequip===========" << std::endl;
    
    AMateria* mat;
    mat = src->createMateria("ice");
    bob->equip(mat);
    bob->use(0, *me);
    bob->unequip(0);
    bob->use(0, *me);
    
    delete mat;

    std::cout << "========Overload Character's Inventory===========" << std::endl;

    AMateria* over;
    over = src->createMateria("ice");
    me->equip(over);
    over = src->createMateria("cure");
    me->equip(over);
    over = src->createMateria("cure");
    me->equip(over);
    
    delete over;

    std::cout << "========Overload MateriaSource's Inventory===========" << std::endl;

    AMateria* full;
    full = src->createMateria("ice");
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());
    src->learnMateria(full);

    delete full;

    std::cout << "========Materia type doesn't exist===========" << std::endl;

    tmp = src->createMateria("fire");
    me->equip(tmp);

    delete bob;
    delete me;
    delete src;
    
    return 0;
}
