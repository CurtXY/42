/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 11:06:14 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/18 14:12:01 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(): AForm("ShrubberyCreationForm", 145, 137) {
    std::cout << getSignGrade() << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm const & other): AForm(other) {}

ShrubberyCreationForm & ShrubberyCreationForm::operator=(ShrubberyCreationForm const & other) {
    
    if (this != &other)
        setSigned(other.getSigned());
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