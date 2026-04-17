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

class Span {

    private:

        std::vector<int> _span;

    public:
    
        Span();
        Span( Span const & other);
        Span & operator=( Span const & other);
        ~Span();

        void addNumber( int num);
        int shortestSpan() const;
        int longestSpan() const;
};

#endif