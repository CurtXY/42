/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 17:00:35 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/17 10:27:27 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

#include <iostream>
#include <string>
#include <stdexcept>
#include "Form.hpp"

class Form;

class Bureaucrat {

    private :

        std::string const _name;
        int _grade;
    
    public :

        Bureaucrat();
        Bureaucrat( Bureaucrat const & other);
        Bureaucrat & operator=(Bureaucrat const & other);
        ~Bureaucrat();

        Bureaucrat( std::string name, int grade);
        std::string const & getName() const;
        int getGrade() const;
        void    gradeUp();
        void    gradeDown();
        void    signForm(Form & form);

        class GradeTooHighException : public std::exception {

            virtual const char* what() const throw();
        };
        class GradeTooLowException : public std::exception {

            virtual const char* what() const throw();
        };
};

std::ostream & operator<<(std::ostream & os, Bureaucrat const & other) ;

#endif