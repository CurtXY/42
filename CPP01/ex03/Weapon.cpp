/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 15:06:25 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/04 09:48:32 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string type): _type(type) {
    return ;
}

Weapon::~Weapon() {
    return ;
}

const std::string&   Weapon::getType() {
    const std::string& ref = this->_type;

    return (ref);
}

void    Weapon::setType(std::string type) {
    this->_type = type;
}