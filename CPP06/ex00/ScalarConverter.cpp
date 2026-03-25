/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 15:41:10 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/25 15:37:26 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <typeinfo>
#include <cstdlib>
#include <iomanip>

ScalarConverter::ScalarConverter() {
    return ;
}

ScalarConverter::ScalarConverter( ScalarConverter const & other) {
    if (this != &other)
        *this = other;
}

ScalarConverter & ScalarConverter::operator=( ScalarConverter const & other) {
    if (this != &other)
        *this = other;
    return (*this);
}

ScalarConverter::~ScalarConverter() {
    return ;
}

void    ScalarConverter::convert( std::string str) {
    // check for exceptions
    void (*funcptr[6])() = {&print_nan, &print_nan, &print_plus_inf, &print_plus_inf, &print_minus_inf, &print_minus_inf};
    std::string list[6] = {"nan", "nanf", "+inf", "+inff", "-inf", "-inff"};
    for (int i = 0 ; i < 6 ; i++)
    {
        if (list[i].compare(str) == 0)
        {
            (*funcptr[i])();
            return ;
        }
    }
    
    double literal = std::strtod(str.c_str(), NULL);
    
    if ((literal == 0 && str.length() > 1))
    {
        std::cout << "This type conversion is not possible." << std::endl;
        return ;
    }
    // str is a char
    if (std::isalpha(str[0]))
    {
        std::cout << literal << std::endl;
        print_char(str);
        return ;
    }
    if (literal)
        print_value(literal);
}

void    print_value( double literal) {
    char c = static_cast<char>(literal);
    int i = static_cast<int>(literal);
    float f = static_cast<float>(literal);
    double d = literal;

    std::cout << "char: '" << c << "'" << std::endl;
    std::cout << "int: " << i << std::endl;
    std::cout << "float: " << f << "f" << std::endl;
    std::cout << "double: " << d << std::endl;
}

void    print_char( std::string str) {
    int i;
    i = static_cast<int>(str[0]);
    float f;
    f = static_cast<float>(str[0]);
    double d;
    d = static_cast<double>(str[0]);

    std::cout << "char: '" << str[0] << "'" << std::endl;
    std::cout << "int: " << i << std::endl;
    std::cout << "float: " << f << ".0f" << std::endl;
    std::cout << "double: " << d << ".0" << std::endl;
}

void    print_nan() {
    std::cout << "char: impossible" << std::endl;
    std::cout << "int: impossible" << std::endl;
    std::cout << "float: nanf" << std::endl;
    std::cout << "double: nan" << std::endl;
}

void    print_plus_inf() {
    std::cout << "char: impossible" << std::endl;
    std::cout << "int: impossible" << std::endl;
    std::cout << "float: +inff" << std::endl;
    std::cout << "double: +inf" << std::endl;
}

void    print_minus_inf() {
    std::cout << "char: impossible" << std::endl;
    std::cout << "int: impossible" << std::endl;
    std::cout << "float: -inff" << std::endl;
    std::cout << "double: -inf" << std::endl;
}