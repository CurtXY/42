/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 11:21:31 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/01 13:10:47 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"
#include "ICharacter.hpp"

Cure::Cure() {
    type_ = "cure";
}

Cure::Cure( Cure const & other) {
    if (this != &other)
        *this = other;
}

Cure & Cure::operator=( Cure const & other) {
    if (this != &other)
        *this = other;
    return (*this);
}

Cure::~Cure() {}

AMateria*   Cure::clone() const {
    AMateria*   temp = new Cure();
    return (temp);
}

void    Cure::use(ICharacter& target) {
    std::cout << "* heals " << target.getName() << "'s wounds *" << std::endl;
}