/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 09:32:12 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/08 11:36:38 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm(): _name("AForm"), _signed(false), _sign_grade(1), _exec_grade(1) {}

AForm::AForm(AForm const & other): _name(other._name), _sign_grade(other._sign_grade), _exec_grade(other._exec_grade) {
    _signed = other._signed;
}

AForm & AForm::operator=(AForm const & other) {
    if (this != &other)
        _signed = other._signed;
    return (*this);
}

AForm::~AForm() {}

AForm::AForm( std::string name, int sign_grade, int exec_grade): _name(name), _signed(false), _sign_grade(sign_grade), _exec_grade(exec_grade) {
    try {
        if (sign_grade < 1)
            throw GradeTooHighException();
        else if (sign_grade > 150)
            throw GradeTooLowException();
        if (exec_grade < 1)
            throw GradeTooHighException();
        else if (exec_grade > 150)
            throw GradeTooLowException();
    }
    catch (std::exception & e) {
        std::cout << e.what() << std::endl;
    }
}

std::string const & AForm::getName() const {
    return (_name);
}

bool AForm::getSigned() const {
    return (_signed);
}

void AForm::setSigned(bool arg) {
    _signed = arg;
}

int const & AForm::getSignGrade() const {
    return (_sign_grade);
}

int const & AForm::getExecGrade() const {
    return (_exec_grade);
}

void AForm::beSigned(Bureaucrat & person) {
    if (_sign_grade >= person.getGrade())
          _signed = true;
    else
         throw GradeTooLowException();

}

void AForm::checkGrade(int grade) const {
    if (grade > _exec_grade)
        throw GradeTooLowException();
    else if (_signed == false)
        throw FormNotSigned();
    
}

const char * AForm::GradeTooHighException::what() const throw() {
    return ("Grade too high !");
}

const char * AForm::GradeTooLowException::what() const throw() {
    return ("Grade too low !");
}

const char * AForm::FormNotSigned::what() const throw() {
    return ("Form is not signed !");
}

std::ostream & operator<<(std::ostream & os, AForm const & other) {
    os << "[AForm : " << other.getName() << ", signed : " << other.getSigned() << ", sign grade : " << other.getSignGrade() << ", exec garde : " << other.getExecGrade() << "]";
    return (os);
}