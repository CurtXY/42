/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 11:49:09 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/10 11:45:44 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(): AForm("RobotomyRequestForm", 72, 45), _target("default") {}

RobotomyRequestForm::RobotomyRequestForm(RobotomyRequestForm const & other): AForm(other), _target(other._target) {}

RobotomyRequestForm & RobotomyRequestForm::operator=(RobotomyRequestForm const & other) { 
    if (this != &other)
    {
        setSigned(other.getSigned());
        _target = other._target;
    }
    return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm() {}

RobotomyRequestForm::RobotomyRequestForm( std::string target): AForm("RobotomyRequestForm", 72, 45) {
    _target = target;
}

void RobotomyRequestForm::execute(Bureaucrat const & executor) const {

    std::cout << "Zzzzzzzzzzzzzzzzzzzzzzzzzzt ! ";
    std::srand((unsigned)time(0));
    int i = rand();
    if (i % 2 == 0)
        std::cout << _target << " has been robotomized successfully by " << executor.getName() << std::endl;
    else
        std::cout << " the robotomy has failed..." << std::endl;
}