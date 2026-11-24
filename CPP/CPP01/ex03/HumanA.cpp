/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 15:18:14 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/24 13:15:15 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string name, Weapon& weapon):_name(name) ,_weapon(weapon) {
    return ;
}

HumanA::~HumanA() {
    return ;
}

void    HumanA::attack() {
    std::cout << _name << " attacks with their " << this->_weapon.getType() << std::endl;
}

std::string HumanA::getName() const {
    return (this->_name);
}

void    HumanA::setName(std::string name) {
    this->_name = name;
}