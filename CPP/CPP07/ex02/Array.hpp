/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 10:46:57 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/17 12:04:41 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP

#include <exception>
#include <iostream>

template <typename T> class Array {

    private:
        
        T* _array;
        int _size;

    public:
    
        Array();
        Array( Array const & other);
        Array & operator=( Array const & other);
        ~Array();
        
        Array( int n);
        
        T & operator[]( int i) const;

        int size() const;
};

template <typename T> Array<T>::Array(): _array(new T[0]), _size(0) {}

template <typename T> Array<T>::Array( int n): _array(new T[n]), _size(n) {}

template <typename T> Array<T>::Array( Array const & other) {
    if (this != &other)
    {
        _size = other._size;
        _array = new T[other._size];
        for (int i = 0; i < size(); ++i)
            _array[i] = other._array[i];
    }
}

template <typename T> Array<T>& Array<T>::operator=( Array const & other) {
    if (this != &other)
    {
        delete[] _array;
        _size = other._size;
        _array = new T[other._size];
        for (int i = 0; i < size(); ++i)
            _array[i] = other._array[i];
    }
    return (*this);
}

template <typename T> T& Array<T>::operator[]( int i) const {
    if (i < 0 || i >= size())
        throw std::out_of_range("Out of range");
    return (_array[i]);
}

template <typename T> Array<T>::~Array() {
    delete[] _array;
}

template <typename T> int Array<T>::size() const {
    return (_size);
}

#endif