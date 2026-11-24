/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 14:15:40 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/24 13:07:01 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie() {
    return ;
}

Zombie::Zombie( std::string name): _name(name) {
    return ;
}

Zombie::~Zombie() {
    std::cout << getName() << " is dead." << std::endl;
    return ;
}

std::string Zombie::getName() const {
    return (this->_name);
}

void    Zombie::setName(std::string name) {
    this->_name = name;
}

void    Zombie::announce() const {
    std::cout << getName() << ": BraiiiiiiinnnzzzZ..." << std::endl;
}