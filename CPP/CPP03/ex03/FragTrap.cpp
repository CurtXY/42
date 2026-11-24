/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 13:00:52 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/30 15:07:51 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() {
    std::cout << "FragTrap Default Constructor called" << std::endl;
    name_ = "default";
    hp_ = 100;
    energy_ = 100;
    attack_ = 30;
}

FragTrap::FragTrap( std::string name) {
    std::cout << "FragTrap constructor called" << std::endl;
    name_ = name;
    hp_ = 100;
    energy_ = 100;
    attack_ = 30;
}

FragTrap::FragTrap( FragTrap const & other) {
    std::cout << "FragTrap Copy constructor called" << std::endl;
    if (this != &other)
        *this = other;
}

FragTrap & FragTrap::operator=( FragTrap const & other) {
    std::cout << "FragTrap Copy assignement constructor called" << std::endl;
    if (this != &other)
    {
        name_ = other.name_;
        hp_ = other.hp_;
        energy_ = other.energy_;
        attack_ = other.attack_;
    }
    return (*this);
}

FragTrap::~FragTrap() {
    std::cout << "FragTrap Destructor called" << std::endl;
}

void    FragTrap::highFivesGuys() {
    std::cout << name_ << " ! Great Work there ! High-five !" << std::endl;
}