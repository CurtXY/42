/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 10:53:05 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/10 14:44:27 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"
#include "ICharacter.hpp"

AMateria::AMateria(): type_("") {}

AMateria::AMateria( AMateria const & other) {
    type_ = other.type_;
}

AMateria & AMateria::operator=( AMateria const & other) {
    type_ = other.type_;
    return (*this);
}

AMateria::~AMateria() {}

std::string const & AMateria::getType() const {
    return (type_);
}

// void    AMateria::use(ICharacter& target) {}