/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 10:06:06 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/05 11:54:18 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed( void ) {
    std::cout << "Default constructor called" << std::endl;
    this->_value = 0;
    return ;
}

Fixed::Fixed( int const num ) {
    std::cout << "Int constructor called" << std::endl;
    this->_value = (num << this->_fractionalBits);
    return ;
}

Fixed::Fixed( float const num ) {
    std::cout << "Float constructor called" << std::endl;
    this->_value = roundf(num * (1 << this->_fractionalBits));
    return ;
}

Fixed::Fixed( Fixed const & src) {
    std::cout << "Copy constructor called" << std::endl;
    this->_value = src.getRawBits();
    return ;
}

Fixed & Fixed::operator=( Fixed const & right) {
    std::cout << "Copy assignment operator called" << std::endl;
    this->_value = right.getRawBits();
    return (*this);
}

Fixed::~Fixed( void ) {
    std::cout << "Destructor called" << std::endl;
    return ;
}

int     Fixed::getRawBits( void ) const {
    std::cout << "getRawBits member function called" << std::endl;
    return (this->_value);
}

void    Fixed::setRawBits( int const raw ) {
    std::cout << "setRawBits member function called" << std::endl;
    this->_value = raw;
    return ;
}

float   Fixed::toFloat( void ) const {
    return ((float)(this->_value) / (float)(1 << this->_fractionalBits));
}

int     Fixed::toInt( void ) const {
    return (this->_value >> this->_fractionalBits);
}

std::ostream & operator<<(std::ostream & o, Fixed const & right) {
    o << right.toFloat();
    return (o);
}