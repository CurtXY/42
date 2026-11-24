/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 15:13:54 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/17 10:34:01 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP

#include <string>
#include <iostream>

template <typename T> void iter(T* arr, int const size, void (*f)(T&)) {
    for (int i = 0 ; i < size ; i++)
        f(arr[i]);
}

template <typename T> void iter(const T* arr, int const size, void (*f)(const T&)) {
    for (int i = 0 ; i < size ; i++)
        f(arr[i]);
}

void plusOne(int& num)
{
    num += 1;
}

void plusA(std::string & str)
{
    str += 'A';
}

void countConst(std::string const & str)
{
    int size = str.size();
    std::cout << size << std::endl;
}

#endif