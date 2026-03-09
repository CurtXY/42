/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 15:29:45 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/09 15:30:35 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() {
    std::cout << "WrongCat constructor called" << std::endl;
    type_ = "WrongCat";
}

WrongCat::WrongCat( WrongCat const & other) {
    std::cout << "WrongCat copy constructor called" << std::endl;
    type_ = other.type_;
}

WrongCat & WrongCat::operator=( WrongCat const & other) {
    std::cout << "WrongCat copy assignment constructor called" << std::endl;
    type_ = other.type_;
    return (*this);
}

WrongCat::~WrongCat() {
    std::cout << "WrongCat destructor called" << std::endl;
}

void    WrongCat::makeSound() const {
    std::cout << "Meooooow!" << std::endl;
}