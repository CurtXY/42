/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 15:21:20 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/30 10:23:22 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>

class Fixed {

    int     _value;
    static const int    _fractionalBits = 8;

    public :

        Fixed( void ); // default constructor
        Fixed( Fixed const & src); //Copy constructor
        Fixed & operator=(Fixed const & right); // Copy assignment operator overload
        ~Fixed( void ); // Destructor

        int     getRawBits( void ) const;
        void    setRawBits( int const raw);
};

#endif