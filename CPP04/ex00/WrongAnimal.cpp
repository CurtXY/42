/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 15:26:30 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/09 15:30:17 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal(): type_("WrongAnimal") {
    std::cout << "WrongAnimal default constructor called" << std::endl;
}

WrongAnimal::WrongAnimal( WrongAnimal const & other) {
    std::cout << "WrongAnimal copy constructor called" << std::endl;
    type_ = other.type_;
}

WrongAnimal & WrongAnimal::operator=( WrongAnimal const & other) {
    std::cout << "WrongAnimal copy assignment constructor called" << std::endl;
    type_ = other.type_;
    return (*this);
}

WrongAnimal::~WrongAnimal() {
    std::cout << "WrongAnimal destructor called" << std::endl;
}

std::string WrongAnimal::getType() const {
    return (type_);
}

void    WrongAnimal::makeSound() const {
    std::cout << "Silence..."<< std::endl;
}