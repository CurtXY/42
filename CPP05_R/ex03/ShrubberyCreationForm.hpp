/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 10:46:27 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/17 15:03:23 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SHRUBBERYCREATIONFORM_HPP
# define SHRUBBERYCREATIONFORM_HPP

#include "AForm.hpp"

class ShrubberyCreationForm : public AForm {

    private:

        std::string _target;

    public:

        ShrubberyCreationForm();
        ShrubberyCreationForm(ShrubberyCreationForm const & other);
        ShrubberyCreationForm & operator=(ShrubberyCreationForm const & other);
        virtual ~ShrubberyCreationForm();

        ShrubberyCreationForm(std::string target);
        virtual void execute(Bureaucrat const & executor) const;

        

};

#endif