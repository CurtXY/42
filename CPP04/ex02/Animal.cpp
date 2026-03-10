/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 14:41:57 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/10 10:42:03 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal(): type_("Animal") {
    std::cout << "Animal default constructor called" << std::endl;
}

Animal::Animal( Animal const & other) {
    std::cout << "Animal copy constructor called" << std::endl;
    type_ = other.type_;
}

Animal & Animal::operator=( Animal const & other) {
    std::cout << "Animal copy assignment constructor called" << std::endl;
    type_ = other.type_;
    return (*this);
}

Animal::~Animal() {
    std::cout << "Animal destructor called" << std::endl;
}

std::string Animal::getType() const {
    return (type_);
}

// void    Animal::makeSound() const {
//     std::cout << "Silence..."<< std::endl;
// }