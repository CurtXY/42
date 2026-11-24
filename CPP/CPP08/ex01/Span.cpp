/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 09:41:57 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/28 15:23:19 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span(): _max_size(0) {}

Span::Span( Span const & other) {
    if (this != &other) {
        _span = other._span;
        _max_size = other._max_size;
    }
}

Span & Span::operator=( Span const & other) {
    if (this != &other) {
        _span = other._span;
        _max_size = other._max_size;
    }
    return (*this);
}

Span::~Span() {}

Span::Span( unsigned int size): _max_size(size) {}

void Span::addNumber( int num) {
    if (_span.size() < _max_size)
        _span.push_back(num);
    else
        throw std::logic_error("Can't store new numbers anymore");
}

int Span::shortestSpan() {

    if (_span.size() < 2)
        throw std::logic_error("Not enough numbers");

    std::vector<int> temp(_span);

    int short_span = -1;

    std::sort(temp.begin(), temp.end());

    for ( std::vector<int>::iterator i = temp.begin() ; i != temp.end() - 1 ; i++) {
        int span = *(i + 1) - *i;
        if (span < short_span || short_span == -1) {
            short_span = span;
        }
    }
    return (short_span);
}

int Span::longestSpan() {
    if (_span.size() < 2)
        throw std::logic_error("Not enough numbers");
    return (*std::max_element(_span.begin(), _span.end()) - *std::min_element(_span.begin(), _span.end()));
}