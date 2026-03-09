/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 15:02:46 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/09 15:13:25 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() {
    std::cout << "Cat constructor called" << std::endl;
    type_ = "Cat";
}

Cat::Cat( Cat const & other) {
    std::cout << "Cat copy constructor called" << std::endl;
    type_ = other.type_;
}

Cat & Cat::operator=( Cat const & other) {
    std::cout << "Cat copy assignment constructor called" << std::endl;
    type_ = other.type_;
    return (*this);
}

Cat::~Cat() {
    std::cout << "Cat destructor called" << std::endl;
}

void    Cat::makeSound() const {
    std::cout << "Meooooow!" << std::endl;
}