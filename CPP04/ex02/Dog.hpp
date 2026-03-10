/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 14:47:21 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/10 09:54:58 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal{

    Brain*  brain_;

    public:

        Dog();
        Dog( Dog const & other);
        Dog & operator=( Dog const & other);
        virtual ~Dog();

        virtual void    makeSound() const ;
        Brain & getBrain() const;
};

#endif