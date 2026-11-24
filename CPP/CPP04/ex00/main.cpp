/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 15:07:21 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/31 11:37:59 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main(void)
{
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    std::cout << "===========================" << std::endl;

    std::cout << meta->getType() << " " << std::endl;
    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;

    std::cout << "===========================" << std::endl;

    i->makeSound();
    j->makeSound();
    meta->makeSound();

    std::cout << "===========================" << std::endl;

    const WrongAnimal * a = new WrongAnimal();
    const WrongAnimal * b = new WrongCat();

    std::cout << "===========================" << std::endl;

    std::cout << a->getType() << std::endl;
    std::cout << b->getType() << std::endl;

    std::cout << "===========================" << std::endl;

    a->makeSound();
    b->makeSound();

    std::cout << "===========================" << std::endl;

    delete meta;
    delete i;
    delete j;
    delete a;
    delete b;
    
    return 0;
}