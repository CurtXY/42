/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 13:26:08 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/30 15:27:20 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap() {
    std::cout << "DiamondTrap default constructor called" << std::endl;
    name_ = "default";
    ClapTrap::name_ = name_ + "_clap_name";
    hp_ = FragTrap::hp_;
    energy_ = ScavTrap::energy_;
    attack_ = FragTrap::attack_;
}

DiamondTrap::DiamondTrap( std::string name) {
    std::cout << "DiamondTrap constructor called" << std::endl;
    name_ = name;
    ClapTrap::name_ = name + "_clap_name";
    hp_ = FragTrap::hp_;
    energy_ = ScavTrap::energy_;
    attack_ = FragTrap::attack_;
}

DiamondTrap::DiamondTrap( DiamondTrap const & other) {
    std::cout << "DiamondTrap copy constructor called" << std::endl;
    if (this != &other)
        *this = other;
}

DiamondTrap & DiamondTrap::operator= ( DiamondTrap const & other) {
    std::cout << "DiamondTrap copy assignment constructor called" << std::endl;
    if (this != &other)
    {
        name_ = other.name_;
        ClapTrap::name_ = other.name_ + "_clap_name";
        hp_ = other.hp_;
        energy_ = other.energy_;
        attack_ = other.attack_;
    }
    return (*this);
}

DiamondTrap::~DiamondTrap() {
    std::cout << "DiamondTrap destructor called" << std::endl;
}

void    DiamondTrap::attack(const std::string& target) {
    ScavTrap::attack(target);
}

void    DiamondTrap::whoAmI() {
    std::cout << "DiamondTrap name: " << name_ << " | ClapTrap name: " << ClapTrap::name_ << std::endl;
}