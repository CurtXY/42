/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 09:10:50 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/31 12:04:57 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain() {
    std::cout << "Brain default constructor called" << std::endl;
}

Brain::Brain( Brain const & other) {
    std::cout << "Brain copy constructor called" << std::endl;
    for (int i = 0; i < 100 ; i++)
        ideas[i] = other.ideas[i];
}

Brain & Brain::operator=( Brain const & other) {
    std::cout << "Brain copy assignement called" << std::endl;
    for (int i = 0; i < 100 ; i++)
        ideas[i] = other.ideas[i];
    return (*this);
}

Brain::~Brain() {
    std::cout << "Brain destructor called" << std::endl;
}

std::string Brain::getIdea(int index) const {
    return (ideas[index]);
}

void    Brain::setIdea(int index, std::string idea) {
    ideas[index] = idea;
}