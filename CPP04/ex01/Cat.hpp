/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 15:01:37 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/09 15:37:51 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

#include "Animal.hpp"

class Cat : public Animal{

    public:

        Cat();
        Cat( Cat const & other);
        Cat & operator=( Cat const & other);
        virtual ~Cat();

        virtual void    makeSound() const ;

};

#endif