/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 11:47:07 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/17 15:03:28 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROBOTOMYREQUESTFORM_HPP
# define ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"

class RobotomyRequestForm : public AForm {
    
    private:

        std::string _target;

    public:

        RobotomyRequestForm();
        RobotomyRequestForm(RobotomyRequestForm const & other);
        RobotomyRequestForm & operator=(RobotomyRequestForm const & other);
        virtual ~RobotomyRequestForm();

        RobotomyRequestForm(std::string target);
        virtual void execute(Bureaucrat const & executor) const ;

};

#endif