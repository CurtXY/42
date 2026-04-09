/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.hpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 11:50:31 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/17 15:03:43 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRESIDENTIALPARDONFORM_HPP
# define PRESIDENTIALPARDONFORM_HPP

#include "AForm.hpp"

class PresidentialPardonForm : public AForm {

    private:

        std::string _target;

    public:

        PresidentialPardonForm();
        PresidentialPardonForm(PresidentialPardonForm const & other);
        PresidentialPardonForm & operator=(PresidentialPardonForm const & other);
        virtual ~PresidentialPardonForm();

        PresidentialPardonForm(std::string target);
        virtual void execute(Bureaucrat const & executor) const ;

};

#endif