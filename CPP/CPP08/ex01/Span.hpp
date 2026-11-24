/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 15:22:32 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/29 09:51:59 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

#include <vector>
#include <stdexcept>
#include <iostream>
#include <algorithm>

class Span {

    private:

        std::vector<int> _span;
        unsigned int _max_size;

    public:
    
        Span();
        Span( Span const & other);
        Span & operator=( Span const & other);
        ~Span();

        Span( unsigned int size);
    
        void addNumber( int num);
        int shortestSpan();
        int longestSpan();
        
        template <typename T>
        void addRange(T begin, T end);
};

template <typename T>
void Span::addRange( T begin, T end) {
    unsigned int range_size = std::distance(begin, end);
    if (_span.size() + range_size > _max_size)
        throw std::logic_error("Can't store that much numbers");
    _span.insert(_span.begin(), begin, end);
}

#endif