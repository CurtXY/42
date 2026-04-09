/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 17:06:36 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/08 11:35:00 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(): _name("default"), _grade(150) {}

Bureaucrat::Bureaucrat( Bureaucrat const & other): _name(other._name), _grade(other._grade) {}

Bureaucrat & Bureaucrat::operator=( Bureaucrat const & other) {
    this->~Bureaucrat();
    new(this) Bureaucrat(other._name, other._grade);
    return (*this);
}

Bureaucrat::~Bureaucrat() {}

Bureaucrat::Bureaucrat( std::string const name, int grade): _name(name) {
    try {
        if (grade > 150)
            throw GradeTooLowException();
        else if (grade < 1)
            throw GradeTooHighException();
        _grade = grade;
    }
    catch (std::exception& e) {
        std::cout << e.what() << std::endl;
        *this = Bureaucrat();
    }
}

std::string const & Bureaucrat::getName() const {
    return (_name);
}

int Bureaucrat::getGrade() const {
    return (_grade);
}

void    Bureaucrat::gradeUp() {
    try {
        if (_grade - 1 < 1)
            throw GradeTooHighException();
        else
            _grade -= 1;
    }
    catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }
}

void    Bureaucrat::gradeDown() {
    try {
        if (_grade + 1 > 150)
            throw GradeTooLowException();
        else
            _grade += 1;
    }
    catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }
}

void    Bureaucrat::signForm(AForm & form) {
    try {
        form.beSigned(*this);
        std::cout << _name << " signed " << form << std::endl;
    }
    catch (std::exception& e) {
        std::cout << _name << " couldn't sign " << form << " because " << e.what() << std::endl;
    }
}

void    Bureaucrat::executeForm(AForm const & form) const {
    try {
        form.checkGrade(_grade);
        form.execute(*this);
        std::cout << *this << " executed " << form << std::endl;
    }
    catch (std::exception& e) {
        std::cout << *this << " could not execute " << form << " because " << e.what() << std::endl;
    }
}

const char* Bureaucrat::GradeTooHighException::what() const throw() {
    return ("Grade to high");
}

const char* Bureaucrat::GradeTooLowException::what() const throw() {
    return ("Grade to low");
}

std::ostream & operator<<(std::ostream & os, Bureaucrat const & other) {
    os << other.getName() << ", bureaucrat grade " << other.getGrade();
    return (os);
}