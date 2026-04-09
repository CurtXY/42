/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 15:13:54 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/09 10:40:28 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP

#include <string>
#include <iostream>

template <typename T, typename F> void iter(T* arr, int const size, F func) {
    for (int i = 0 ; i < size ; i++)
        func(arr[i]);
}

void plusOne(int& num)
{
    num += 1;
}

void plusA(std::string & str)
{
    str += 'A';
}

#endif