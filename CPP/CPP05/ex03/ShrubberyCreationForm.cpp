/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 11:06:14 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/10 11:47:51 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(): AForm("ShrubberyCreationForm", 145, 137), _target("default") {}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm const & other): AForm(other), _target(other._target) {}

ShrubberyCreationForm & ShrubberyCreationForm::operator=(ShrubberyCreationForm const & other) {
    
    if (this != &other)
    {
        setSigned(other.getSigned());
        _target = other._target;
    }
    return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

ShrubberyCreationForm::ShrubberyCreationForm( std::string target): AForm("ShrubberyCreationForm", 145, 137) {
    _target = target;
}

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const {
    std::string filename = _target + "_shrubbery";
    std::ofstream file(filename.c_str());
    file << "Ascii tree by " << executor.getName() << std::endl;
    file.close();
}