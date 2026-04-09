/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 09:32:12 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/08 10:37:49 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form::Form(): _name("default"), _signed(false), _sign_grade(1), _exec_grade(1) {}

Form::Form(Form const & other): _name(other._name), _sign_grade(other._sign_grade), _exec_grade(other._exec_grade) {
    _signed = other._signed;
}

Form & Form::operator=(Form const & other) {
    this->~Form();
    new(this) Form(other);
    return (*this);
}

Form::~Form() {}

Form::Form( std::string name, int sign_grade, int exec_grade): _name(name), _signed(false), _sign_grade(sign_grade), _exec_grade(exec_grade) {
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
        *this = Form();
    }
}

std::string const & Form::getName() const {
    return (_name);
}

bool Form::getSigned() const {
    return (_signed);
}

int const & Form::getSignGrade() const {
    return (_sign_grade);
}

int const & Form::getExecGrade() const {
    return (_exec_grade);
}

void Form::beSigned(Bureaucrat & person) {
    if (_sign_grade < person.getGrade())
          _signed = true;
    else
         throw GradeTooLowException();

}

const char * Form::GradeTooHighException::what() const throw() {
    return ("Grade too high !");
}

const char * Form::GradeTooLowException::what() const throw() {
    return ("Grade too low !");
}

std::ostream & operator<<(std::ostream & os, Form const & other) {
    os << "[Form : " << other.getName() << ", signed : " << other.getSigned() << ", sign grade : " << other.getSignGrade() << ", exec garde : " << other.getExecGrade() << "]";
    return (os);
}