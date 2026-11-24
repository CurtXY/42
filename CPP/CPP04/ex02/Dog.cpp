/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 14:55:48 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/31 12:11:07 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() {
    std::cout << "Dog constructor called" << std::endl;
    type_ = "Dog";
    brain_ = new Brain();
    for (int i = 0 ; i < 5; i++)
        brain_->setIdea(i, "Let me think...");
}

Dog::Dog( Dog const & other) {
    std::cout << "Dog copy constructor called" << std::endl;
    brain_ = new Brain();
    *brain_ = *other.brain_;
}

Dog & Dog::operator=( Dog const & other) {
    std::cout << "Dog copy assignment constructor called" << std::endl;
    brain_ = new Brain();
    *brain_ = *other.brain_;
    return (*this);
}

Dog::~Dog() {
    std::cout << "Dog destructor called" << std::endl;
    delete brain_;
}

void    Dog::makeSound() const {
    std::cout << "Wouf wouf !" << std::endl;
}

Brain & Dog::getBrain() const {
    return (*brain_);
}