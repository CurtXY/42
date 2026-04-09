/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 15:30:39 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/19 16:18:52 by cbezenco         ###   ########.fr       */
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