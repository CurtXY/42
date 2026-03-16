/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 17:00:35 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/16 18:51:50 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

#include <iostream>
#include <string>
#include <stdexcept>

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
        std::string & getName() const;
        int & getGrade() const;
        void    gradeUp();
        void    gradeDown();
        class GradeToHighException : public std::exception {

            virtual const char* what() const throw();
        };
        class GradeToLowException : public std::exception {

            virtual const char* what() const throw();
        };
};

std::ostream operator<<(std::ostream & os, Bureaucrat const & other) ;

#endif