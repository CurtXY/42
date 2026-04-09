/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 14:55:11 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/08 15:09:12 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
# define WHATEVER_HPP

#include <iostream>

template <typename T> void swap(T& a, T& b) {
    T temp = a;
    
    a = b;
    b = temp;
}

template <typename T> T min(T& a, T& b) {
    return (a < b) ? a : b;
}

template <typename T> T max(T& a, T& b) {
    return (a > b) ? a : b;
}

#endif