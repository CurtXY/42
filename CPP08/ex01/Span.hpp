/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 15:22:32 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/17 15:32:02 by cbezenco         ###   ########.fr       */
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
        unsigned int _curr_size;

    public:
    
        Span();
        Span( Span const & other);
        Span & operator=( Span const & other);
        ~Span();

        Span( unsigned int size);
    
        void addNumber( int num);
        void addRange( std::vector<int>::iterator begin, std::vector<int>::iterator end);
        int shortestSpan();
        int longestSpan();
};

#endif