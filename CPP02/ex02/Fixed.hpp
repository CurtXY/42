/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 15:21:20 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/05 15:25:29 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed {

    int     _value;
    static const int    _fractionalBits = 8;

    public :

        Fixed( void ); // constructeur par defaut
        Fixed( int const num);
        Fixed( float const num);
        Fixed( Fixed const & src); //constructeur par copie, prenant en argument une instance de la classe que l'on veut copier

        Fixed & operator=(Fixed const & right); // operateur egal, pour pouvoir assigner assigner l'instance de droite.

        bool operator>(Fixed const & right);
        bool operator<(Fixed const & right);
        bool operator>=(Fixed const & right);
        bool operator<=(Fixed const & right);
        bool operator==(Fixed const & right);
        bool operator!=(Fixed const & right);

        Fixed operator+(Fixed const & right);
        Fixed operator-(Fixed const & right);
        Fixed operator*(Fixed const & right);
        Fixed operator/(Fixed const & right);

        Fixed & operator++( void );
        Fixed & operator++( int );
        Fixed & operator--( void );
        Fixed & operator--( int );

        static Fixed & min(Fixed & num1, Fixed & num2);
        static const Fixed & min(Fixed const & num1, Fixed const & num2);
        static Fixed & max(Fixed & num1, Fixed & num2);
        static const Fixed & max(Fixed const & num1, Fixed const & num2);

        ~Fixed( void ); // destructeur

        int     getRawBits( void ) const;
        void    setRawBits( int const raw);
        float   toFloat( void ) const;
        int     toInt( void ) const;
};

std::ostream & operator<<(std::ostream & o, Fixed const & right);

#endif