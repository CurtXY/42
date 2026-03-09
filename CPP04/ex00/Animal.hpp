/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 14:38:26 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/09 15:37:36 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
# define ANIMAL_HPP

#include <string>
#include <iostream>

class Animal {


    protected:

        std::string type_;
    
    public:
        Animal();
        Animal( Animal const & other);
        Animal & operator=( Animal const & other);
        virtual ~Animal();

        std::string getType() const ;
        virtual void    makeSound() const ;
};

#endif