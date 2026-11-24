/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 15:07:21 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/31 12:11:57 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "Brain.hpp"

int main(void)
{
    //Animal Bob; // should not compile
    Animal* animals[8];
    
    for (int i = 0; i < 4 ; i++)
        animals[i] = new Dog();
    for (int i = 4; i < 8 ; i++)
        animals[i] = new Cat();

    std::cout << "============================" << std::endl;

    Dog    dog;
    Dog    doggy = dog;

    doggy.getBrain().setIdea(3, "AAAAAAAAAAAAAAAAAAAA");
    for (int i = 0 ; i < 5; i++)
        std::cout << dog.getBrain().getIdea(i) << std::endl;
    
    std::cout << "============================" << std::endl;

    for (int i = 0 ; i < 5; i++)
        std::cout << doggy.getBrain().getIdea(i) << std::endl;

    std::cout << "============================" << std::endl;
    
    for (int i = 0 ; i < 8 ; i++)
        delete animals[i];

    return 0;
}