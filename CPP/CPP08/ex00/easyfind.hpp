/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 15:00:43 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/28 14:07:16 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
# define EASYFIND_HPP

#include <algorithm>
#include <iterator>
#include <iostream>

template <typename T> int& easyfind(T& param, int value) {
        
        typename T::iterator found = find(param.begin(), param.end(), value);
        if (found == param.end())
            throw std::logic_error("Value not found");
        return (*found);
};

#endif