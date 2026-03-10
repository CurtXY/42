/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 10:06:06 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/09 10:20:51 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed( void ) {
    //std::cout << "Default constructor called" << std::endl;
    this->_value = 0;
    return ;
}

Fixed::Fixed( int const num ) {
    //std::cout << "Int constructor called" << std::endl;
    this->_value = (num << this->_fractionalBits);
    return ;
}

Fixed::Fixed( float const num ) {
   // std::cout << "Float constructor called" << std::endl;
    this->_value = roundf(num * (1 << this->_fractionalBits));
    return ;
}

Fixed::Fixed( Fixed const & src) {
    //std::cout << "Copy constructor called" << std::endl;
    _value = src._value;
    return ;
}

Fixed & Fixed::operator=( Fixed const & right) {
    //std::cout << "Copy assignment operator called" << std::endl;
    if (this != &right)
        this->_value = right._value;
    return (*this);
}

bool Fixed::operator<(Fixed const & right) {
    return (this->getRawBits() < right.getRawBits());
}

bool Fixed::operator<=(Fixed const & right) {
    return (this->getRawBits() <= right.getRawBits());
}

bool Fixed::operator>(Fixed const & right) {
    return (this->getRawBits() > right.getRawBits());
}

bool Fixed::operator>=(Fixed const & right) {
    return (this->getRawBits() >= right.getRawBits());
}

bool Fixed::operator==(Fixed const & right) {
    return (this->getRawBits() == right.getRawBits());
}

bool Fixed::operator!=(Fixed const & right) {
    return (this->getRawBits() != right.getRawBits());
}

Fixed Fixed::operator+(Fixed const & right) {
    return (Fixed(this->toFloat() + right.toFloat()));
}

Fixed Fixed::operator-(Fixed const & right) {
    return (Fixed(this->toFloat() - right.toFloat()));
}

Fixed Fixed::operator*(Fixed const & right) {
    return (Fixed(this->toFloat() * right.toFloat()));
}

Fixed Fixed::operator/(Fixed const & right) {
    return (Fixed(this->toFloat() / right.toFloat()));
}

Fixed & Fixed::operator++() {
    ++_value;
    return (*this);
}

Fixed Fixed::operator++( int ) {
    Fixed  temp = *this;
    ++_value;
    return (temp);
}

Fixed & Fixed::operator--() {
    --_value;
    return (*this);
}

Fixed Fixed::operator--( int ) {
    Fixed  temp = (*this);
    --_value;
    return (temp);
}

Fixed::~Fixed( void ) {
    //std::cout << "Destructor called" << std::endl;
    return ;
}

int     Fixed::getRawBits( void ) const {
    //std::cout << "getRawBits member function called" << std::endl;
    return (this->_value);
}

void    Fixed::setRawBits( int const raw ) {
    //std::cout << "setRawBits member function called" << std::endl;
    this->_value = raw;
    return ;
}

float   Fixed::toFloat( void ) const {
    return ((float)(this->_value) / (float)(1 << this->_fractionalBits));
}

int     Fixed::toInt( void ) const {
    return (this->_value >> this->_fractionalBits);
}

Fixed & Fixed::min( Fixed & num1, Fixed & num2) {
    if (num1 < num2)
        return (num1);
    return (num2);
}

Fixed const & Fixed::min( Fixed const & num1, Fixed const & num2) {
    if (num1.getRawBits() < num2.getRawBits())
        return (num1);
    return (num2);
}

Fixed & Fixed::max( Fixed & num1, Fixed & num2) {
    if (num1 > num2)
        return (num1);
    return (num2);
}

Fixed  const & Fixed::max( Fixed const & num1, Fixed const & num2) {
    if (num1.getRawBits() > num2.getRawBits())
        return (num1);
    return (num2);
}


std::ostream & operator<<(std::ostream & o, Fixed const & right) {
    o << right.toFloat();
    return (o);
}