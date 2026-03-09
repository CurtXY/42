/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 14:47:21 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/09 15:37:45 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

#include "Animal.hpp"

class Dog : public Animal{

    public:

        Dog();
        Dog( Dog const & other);
        Dog & operator=( Dog const & other);
        virtual ~Dog();

        virtual void    makeSound() const ;

};

#endif