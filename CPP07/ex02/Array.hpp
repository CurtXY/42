/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 10:46:57 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/09 14:45:12 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP

#include <exception>
#include <iostream>

template <typename T> class Array {

    private:
        
        T* _array;
        unsigned int _size;

    public:
    
        Array() : _array(new T[0]), _size(0) {};
        Array( unsigned int n) : _array(new T[n]), _size(n) {};
        Array( Array const & other) {
            if (this != &other)
                *this = other;
        };
        
        Array & operator=( Array const & other) {
            if (this != &other)
            {
                Array* tmp = Array(other.size());
                for (int i = 0; i < size(); ++i)
                    tmp[i] = other[i];
                *this = tmp;
            }
            return (*this);
        };
        
        T & operator[]( unsigned int i) {
            if (i < 0 || i >= size())
                throw WrongIndex();
            return (_array[i]);
        };

        ~Array() {
            delete[] _array;
        }

        unsigned int size() const {
            return (_size);
        };

        class WrongIndex : public std::exception {

            virtual const char* what() const throw() {
                return ("The array doesn't have a value for this index");
            }
        };

};

#endif