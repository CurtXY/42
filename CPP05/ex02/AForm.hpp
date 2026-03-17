/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 09:19:23 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/17 15:18:06 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
# define AFORM_HPP

#include <string>
#include <iostream>
#include <ctime>
#include <cstdlib>
#include <fstream>
#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm {

    private :

        std::string const _name;
        bool _signed;
        int const _sign_grade;
        int const _exec_grade;
    
    public :

        AForm();
        AForm(AForm const & other);
        AForm & operator=(AForm const & other);
        virtual ~AForm();

        AForm(std::string name, int sign_grade, int exec_grade);
        std::string const & getName() const;
        bool getSigned() const;
        void setSigned(bool arg);
        int const & getSignGrade() const;
        int const & getExecGrade() const;

        void beSigned(Bureaucrat & person);

        void checkGrade(int grade) const;
        virtual void execute(Bureaucrat const & executor) const = 0;
        
        class GradeTooHighException : public std::exception {

            virtual const char * what() const throw();

        };

        class GradeTooLowException : public std::exception {

            virtual const char * what() const throw();

        };
        class FormNotSigned : public std::exception {

            virtual const char * what() const throw();

        };
};

std::ostream & operator<<(std::ostream & os, AForm const & other);

#endif