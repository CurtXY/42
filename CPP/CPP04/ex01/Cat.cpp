/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 15:02:46 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/31 12:01:48 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() {
    std::cout << "Cat constructor called" << std::endl;
    type_ = "Cat";
    brain_ = new Brain();
    for (int i = 0 ; i < 5; i++)
        brain_->setIdea(i, "Let me think...");
}

Cat::Cat( Cat const & other) {
    std::cout << "Cat copy constructor called" << std::endl;
    brain_ = new Brain();
    *brain_ = *other.brain_;
}

Cat & Cat::operator=( Cat const & other) {
    std::cout << "Cat copy assignment constructor called" << std::endl;
    brain_ = new Brain();
    *brain_ = *other.brain_;
    return (*this);
}

Cat::~Cat() {
    std::cout << "Cat destructor called" << std::endl;
    delete brain_;
}

void    Cat::makeSound() const {
    std::cout << "Meooooow!" << std::endl;
}

Brain & Cat::getBrain() const {
    return (*brain_);
}