/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 15:00:43 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/17 15:20:04 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
# define EASYFIND_HPP

#include <algorithm>
#include <iterator>
#include <iostream>

template <class T> int easyfind(T& param, int value) {
    for ( typename T::iterator it = param.begin(); it != param.end(); ++it) {
        if (*it == value)
            return (*it);
    }
    throw std::logic_error("Value not found");
};

#endif