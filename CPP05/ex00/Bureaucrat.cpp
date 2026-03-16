/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 17:06:36 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/16 18:55:33 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat() {}

Bureaucrat::Bureaucrat( Bureaucrat const & other): _name(other._name), _grade(other._grade) {}

Bureaucrat & Bureaucrat::operator=( Bureaucrat const & other) {
    _name = other.getName();
    _grade = other.getGrade();
    return (*this);
}

Bureaucrat::~Bureaucrat() {}

Bureaucrat::Bureaucrat( std::string name, int grade) {
    _name = name;
    try {
        if (grade > 150)
            throw GradeToLowException();
        else if (grade < 1)
            throw GradeToHighException();
        _grade = grade;
    }
    catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }
}

std::string & Bureaucrat::getName() const {
    return (_name);
}

int & Bureaucrat::getGrade() const {
    return (_grade);
}

void    Bureaucrat::gradeUp() {
    try {
        if (_grade - 1 < 1)
            throw GradeToHighException();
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
            throw GradeToLowException();
        else
            _grade += 1;
    }
    catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }
}

virtual const char* Bureaucrat::GradeToHighException::what() const throw() {
    return ("Grade to high");
}

virtual const char* Bureaucrat::GradeToLowException::what() const throw() {
    return ("Grade to low");
}

std::ostream & operator<<(std::ostream & os, Bureaucrat const & other) {
    os << _name << ", bureaucrat grade " << _grade;
    return (os);
}