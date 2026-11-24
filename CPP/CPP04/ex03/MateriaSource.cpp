/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 13:30:38 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/01 13:34:46 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"

MateriaSource::MateriaSource() {
    for (int i = 0 ; i < 4 ; i++)
        source_[i] = NULL;
}

MateriaSource::MateriaSource( MateriaSource const & other) {
    for (int i = 0 ; i < 4 ; i++)
    {
        if (other.source_[i] != NULL)
            source_[i] = other.source_[i]->clone();
        else
            source_[i] = NULL;
    }
}

MateriaSource & MateriaSource::operator=( MateriaSource const & other) {
    for (int i = 0 ; i < 4 ; i++)
    {
        if (other.source_[i] != NULL)
            source_[i] = other.source_[i]->clone();
        else
            source_[i] = NULL;
    }
    return (*this);
}

MateriaSource::~MateriaSource() {
    for (int i = 0 ; i < 4 ; i++)
    {
        if (source_[i] != NULL)
            delete source_[i];
    }
}

void    MateriaSource::learnMateria(AMateria* m) {
    AMateria* temp(m);
    for (int i = 0 ; i < 4 ; i++)
    {
        if (source_[i] == NULL)
        {
            source_[i] = temp;
            return ;
        }
    }
    std::cout << "Inventory is full." << std::endl;
}

AMateria* MateriaSource::createMateria(std::string const & type) {
    for (int i = 0 ; i < 4 ; i++)
    {
        if (source_[i] != NULL)
            if (source_[i]->getType() == type)
                return (source_[i]->clone());
    }
    std::cout << type << " is not learned." << std::endl;
    return (0);
}