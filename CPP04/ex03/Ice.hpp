/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 10:59:30 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/10 11:19:48 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICE_HPP
# define ICE_HPP

#include "AMateria.hpp"

class Ice : public AMateria {

    
    public:
        Ice();
        Ice( Ice const & other);
        Ice & operator=( Ice const & other);
        ~Ice();

        virtual AMateria* clone() const;
        virtual void use(ICharacter& target);
};

#endif