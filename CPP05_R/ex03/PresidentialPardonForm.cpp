/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 11:51:35 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/18 14:12:21 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(): AForm("PresidentialPardonForm", 25, 5) {}

PresidentialPardonForm::PresidentialPardonForm(PresidentialPardonForm const & other): AForm(other) {}

PresidentialPardonForm & PresidentialPardonForm::operator=(PresidentialPardonForm const & other) {
    
    if (this != &other)
        setSigned(other.getSigned());
    return (*this);
}

PresidentialPardonForm::~PresidentialPardonForm() {}

PresidentialPardonForm::PresidentialPardonForm( std::string target): AForm("PresidentialPardonForm", 25, 5) {
    _target = target;
}

void PresidentialPardonForm::execute(Bureaucrat const & executor) const {
    std::cout << _target << " has been pardoned by Zaphod Beeblebrox thanks to " << executor.getName() << std::endl;
}