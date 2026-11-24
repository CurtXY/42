/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 14:55:48 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/09 15:16:35 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() {
    std::cout << "Dog constructor called" << std::endl;
    type_ = "Dog";
}

Dog::Dog( Dog const & other) {
    std::cout << "Dog copy constructor called" << std::endl;
    type_ = other.type_;
}

Dog & Dog::operator=( Dog const & other) {
    std::cout << "Dog copy assignment constructor called" << std::endl;
    type_ = other.type_;
    return (*this);
}

Dog::~Dog() {
    std::cout << "Dog destructor called" << std::endl;
}

void    Dog::makeSound() const {
    std::cout << "Wouf wouf !" << std::endl;
}