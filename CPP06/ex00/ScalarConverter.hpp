/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 15:31:13 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/10 14:47:26 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

#include <iostream>

class ScalarConverter {
    private:

        ScalarConverter();
        ScalarConverter( ScalarConverter const & other);
        ScalarConverter & operator=(ScalarConverter const & other);
        ~ScalarConverter();
    
    public:

        static void convert( std::string str);
};

void    print_value(double literal, std::string str);
void    print_char(std::string str);
void    print_nan();
void    print_plus_inf();
void    print_minus_inf();

#endif