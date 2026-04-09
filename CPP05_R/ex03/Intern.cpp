/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 15:58:14 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/19 16:42:34 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern() {}

Intern::Intern(Intern const & other) {
    if (this != &other)
        *this = other; 
}

Intern & Intern::operator=(Intern const & other) {
    if (this != &other)
        *this = other;
    return (*this);
}

Intern::~Intern() {}

AForm* Intern::makeForm( std::string form_name, std::string target) {
    std::string names[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
    AForm*   forms[3] = {new ShrubberyCreationForm(target), new RobotomyRequestForm(target), new PresidentialPardonForm(target)};
    AForm*   res = NULL;
    try {
        for (int i = 0 ; i < 3 ; i++)
        {
            if (form_name == names[i])
            {
                res = forms[i];
            }
            else
                delete forms[i];
        }
        if (res == NULL)
            throw WrongFormName();
    }
    catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }
    return res;
}

const char* Intern::WrongFormName::what() const throw() {
    return "The provided form name does not exist";
}