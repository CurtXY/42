/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 15:21:20 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/05 10:36:48 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>

class Fixed {

    int     _value;
    static const int    _fractionalBits = 8;

    public :

        Fixed( void ); // constructeur par defaut
        Fixed( Fixed const & src); //constructeur par copie, prenant en argument une instance de la classe que l'on veut copier
        Fixed & operator=(Fixed const & right); // operateur egal, pour pouvoir assigner assigner l'instance de droite.
        ~Fixed( void ); // destructeur

        int     getRawBits( void ) const;
        void    setRawBits( int const raw);
};

#endif