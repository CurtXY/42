/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 15:58:14 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/10 11:41:00 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern() {}

Intern::Intern(Intern const & other) {
    if (this != &other)
        *this = other; 
}

Intern & Intern::operator=(Intern const & other) {
    (void)other;
    return (*this);
}

Intern::~Intern() {}

AForm* Intern::createShrubbery( std::string target) {
    AForm* temp = new ShrubberyCreationForm(target);
    return (temp);
}

AForm* Intern::createRobotomy( std::string target) {
    AForm* temp = new RobotomyRequestForm(target);
    return (temp);
}

AForm* Intern::createPresidential( std::string target) {
    AForm* temp = new PresidentialPardonForm(target);
    return (temp);
}

AForm* Intern::makeForm( std::string form_name, std::string target) {
    std::string names[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
    AForm*   (Intern::*forms[3])( std::string) = {&Intern::createShrubbery, &Intern::createRobotomy, &Intern::createPresidential};
    AForm* res = NULL;
    for (int i = 0 ; i < 3 ; i++)
    {
        if (form_name == names[i])
            res = (this->*forms[i])(target);
    }
    if (res == NULL)
        throw WrongFormName();
    std::cout << "Intern creates " << *res << std::endl;
    return (res);
}

const char* Intern::WrongFormName::what() const throw() {
    return "The provided form name does not exist";
}