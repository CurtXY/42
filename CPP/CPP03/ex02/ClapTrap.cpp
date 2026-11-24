/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 10:53:25 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/30 14:55:17 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(): name_("Default"), hp_(10), energy_(10), attack_(0) {
    std::cout << "ClapTrap default constructor called" << std::endl;
}

ClapTrap::ClapTrap( std::string name): name_(name), hp_(10), energy_(10), attack_(0) {
    std::cout << "ClapTrap constructor called" << std::endl;
}

ClapTrap::ClapTrap( ClapTrap const & other) {
    std::cout << "ClapTrap copy constructor called" << std::endl;
    if (this != &other)
        *this = other;
    return ;
}

ClapTrap & ClapTrap::operator=( ClapTrap const & other) {
    std::cout << "ClapTrap copy assignment operator overload" << std::endl;
    if (this != &other)
    {
        name_ = other.name_;
        hp_ = other.hp_;
        energy_ = other.energy_;
        attack_ = other.attack_;
    }
    return (*this);
}

ClapTrap::~ClapTrap() {
    std::cout << "ClapTrap destructor called" << std::endl;
}

void    ClapTrap::attack( const std::string& target ) {
    if (energy_ > 0 && hp_ > 0)
    {
        energy_--;
        std::cout << "ClapTrap " << name_ << " attacks " << target << ", causing " << attack_ << " points of damage!" << std::endl;
    }
    else if (energy_ == 0)
        std::cout << name_ <<" can't attack. No energy points left." << std::endl;
    else if (hp_ == 0)
        std::cout << name_ << " can't attack. No hit points left." << std::endl;
}

void    ClapTrap::takeDamage(unsigned int amount) {
    std::cout << "ClapTrap " << name_ << " takes " << amount << " damage points. " << std::endl;
    hp_ -= amount;
    if (hp_ < 0)
        hp_ = 0;
}

void    ClapTrap::beRepaired(unsigned int amount) {
    std::cout << "ClapTrap " << name_ << " regains " << amount << " hit points. " << std::endl;
    hp_ += amount;
    if (energy_ > 0)
        energy_--;
}