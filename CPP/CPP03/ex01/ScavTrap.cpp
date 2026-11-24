/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 11:26:57 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/30 14:44:46 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap() {
    std::cout << "ScavTrap default constructor called" << std::endl;
    name_ = "default";
    hp_ = 100;
    energy_ = 50;
    attack_ = 20;
}

ScavTrap::ScavTrap( std::string name ) {
    std::cout << "ScavTrap parametrical constructor called" << std::endl;
    name_ = name;
    hp_ = 100;
    energy_ = 50;
    attack_ = 20;
}

ScavTrap::ScavTrap( ScavTrap const & other) {
    std::cout << "ScavTrap copy constructor called" << std::endl;
    if (this != &other)
        *this = other;
}

ScavTrap & ScavTrap::operator=( ScavTrap const & other) {
    std::cout << "ScavTrap copy assignment constructor called" << std::endl;
    if (this != &other)
    {
        name_ = other.name_;
        hp_ = other.hp_;
        energy_ = other.energy_;
        attack_ = other.attack_;
    }
    return (*this);
}

ScavTrap::~ScavTrap() {
    std::cout << "ScavTrap Destructor called" << std::endl;
}

void    ScavTrap::attack( const std::string& target ) {
    if (energy_ > 0 && hp_ > 0)
    {
        energy_--;
        std::cout << "ScavTrap " << name_ << " attacks " << target << ", causing " << attack_ << " points of damage!" << std::endl;
    }
    else if (energy_ == 0)
        std::cout << "No energy points left." << std::endl;
    else if (hp_ == 0)
        std::cout << "No hit points left." << std::endl;
}

void    ScavTrap::guardGate() {
    std::cout << "ScavTrap " << name_ << " is now in Gate Keeper mode." << std::endl;
}