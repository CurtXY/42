/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 09:19:23 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/17 10:27:16 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

#include <string>
#include <iostream>
#include "Bureaucrat.hpp"

class Bureaucrat;

class Form {

    private :

        std::string const _name;
        bool _signed;
        int const _sign_grade;
        int const _exec_grade;
    
    public :

        Form();
        Form(Form const & other);
        Form & operator=(Form const & other);
        ~Form();

        Form(std::string name, int sign_grade, int exec_grade);
        std::string const & getName() const;
        bool getSigned() const;
        int const & getSignGrade() const;
        int const & getExecGrade() const;

        void beSigned(Bureaucrat & person);
        
        class GradeTooHighException : public std::exception {

            virtual const char * what() const throw();

        };

        class GradeTooLowException : public std::exception {

            virtual const char * what() const throw();

        };
};

std::ostream & operator<<(std::ostream & os, Form const & other);

#endif