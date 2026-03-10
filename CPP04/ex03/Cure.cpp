/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 11:21:31 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/10 12:00:21 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"
#include "ICharacter.hpp"

Cure::Cure() {
    type_ = "cure";
}

Cure::Cure( Cure const & other) {
    type_ = other.type_;
}

Cure & Cure::operator=( Cure const & other) {
    type_ = other.type_;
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