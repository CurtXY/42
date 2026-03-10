/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 11:05:24 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/10 12:00:15 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"
#include "ICharacter.hpp"

Ice::Ice() {
    type_ = "ice";
}

Ice::Ice( Ice const & other) {
    type_ = other.type_;
}

Ice & Ice::operator=( Ice const & other) {
    type_ = other.type_;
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