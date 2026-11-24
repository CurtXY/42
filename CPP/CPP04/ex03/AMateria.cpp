/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 10:53:05 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/01 13:12:15 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"
#include "ICharacter.hpp"

AMateria::AMateria(): type_("") {}

AMateria::AMateria( std::string const & type):type_(type) {}

AMateria::AMateria( AMateria const & other) {
    if (this != &other)
        *this = other;
}

AMateria & AMateria::operator=( AMateria const & other) {
    if (this != &other)
        *this = other;
    return (*this);
}

AMateria::~AMateria() {}

std::string const & AMateria::getType() const {
    return (type_);
}

void AMateria::use( ICharacter& target) {
    std::cout << "* does nothing to " << target.getName() << std::endl;
}
