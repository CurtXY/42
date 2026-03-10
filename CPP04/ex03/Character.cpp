/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 11:38:01 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/10 15:19:09 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"

Character::Character(): name_("") {
    for (int i = 0; i < 4; i++)
        inventory_[i] = NULL;
}

Character::Character( Character const & other) {
    name_ = other.name_;
    for (int i = 0; i < 4; i++)
    {
        if (other.inventory_[i] != NULL)
            inventory_[i] = other.inventory_[i]->clone();
        else
            inventory_[i] = NULL;
    }
}

Character & Character::operator=( Character const & other) {
    name_ = other.name_;
    for (int i = 0; i < 4; i++)
    {
        if (other.inventory_[i] != NULL)
            inventory_[i] = other.inventory_[i]->clone();
        else
            inventory_[i] = NULL;
    }
    return (*this);
}

Character::~Character() {
    for (int i = 0 ; i < 4 ; i++)
        delete inventory_[i];
}

Character::Character( std::string name): name_(name) {
    for (int i = 0; i < 4; i++)
        inventory_[i] = NULL;
}

std::string const & Character::getName() const {
    return (name_);
}

void    Character::equip(AMateria* m) {
    for (int i = 0; i < 4; i++)
    {
        if (inventory_[i] == NULL)
        {
            inventory_[i] = m;
            return ;
        }
    }
}

void    Character::unequip(int idx) {
    if ((idx < 0 || idx > 3) || inventory_[idx] == NULL)
        return ;
    inventory_[idx] = NULL;
}

void    Character::use(int idx, ICharacter& target) {
    if ((idx < 0 || idx > 3) || inventory_[idx] == NULL)
        return ;
    inventory_[idx]->use(target);
}

AMateria* Character::getInventory(int idx) const {
    return (inventory_[idx]);
}