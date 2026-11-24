/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 15:30:39 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/10 11:29:08 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
# define INTERN_HPP

#include <iostream>
#include <string>
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

class Intern {

    private:

        AForm* createShrubbery( std::string target);
        AForm* createRobotomy( std::string target);
        AForm* createPresidential( std::string target);

    public:

        Intern();
        Intern(Intern const & other);
        Intern & operator=(Intern const & other);
        ~Intern();

        AForm* makeForm( std::string form_name, std::string target);

        class WrongFormName : public std::exception {
            virtual const char * what() const throw();
        };

};

#endif