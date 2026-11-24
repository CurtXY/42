/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 11:05:24 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/01 13:11:43 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"
#include "ICharacter.hpp"

Ice::Ice() {
    type_ = "ice";
}

Ice::Ice( Ice const & other) {
    if (this != &other)
        *this = other;
}

Ice & Ice::operator=( Ice const & other) {
    if (this != &other)
        *this = other;
    return (*this);
}

Ice::~Ice() {}

AMateria*   Ice::clone() const {
    AMateria*   temp = new Ice();
    return (temp);
}

void    Ice::use(ICharacter& target) {
    std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}