/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 15:41:10 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/15 11:35:56 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <cstdlib>
#include <iomanip>
#include <limits>
#include <cerrno>
#include <string.h>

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
    void (*funcptr[8])() = {&print_nan, &print_nan, &print_plus_inf, &print_plus_inf, &print_plus_inf, &print_plus_inf, &print_minus_inf, &print_minus_inf};
    std::string list[8] = {"nan", "nanf", "+inf", "+inff", "inf", "inff", "-inf", "-inff"};
    for (int i = 0 ; i < 8 ; i++)
    {
        if (list[i].compare(str) == 0)
        {
            (*funcptr[i])();
            return ;
        }
    }
    
    char* end;
    double literal = strtod(str.c_str(), &end);

    if (end && end[0])
    {
        // str is a char
        if (std::isprint(end[0]) && str[1] == '\0')
        {
            print_char(str);
            return ;
        }
        if (strcmp(end, "f") != 0)
        {
            std::cout << "This type conversion is not possible." << std::endl;
            return ;
        }
    }
    if (literal == std::numeric_limits<double>::infinity())
    {
        print_plus_inf();
        return ;
    }
    if ((literal == 0 && str.length() > 1))
    {
        if (str.compare("0.0") != 0 && str.compare("0.0f") != 0)
            std::cout << "This type conversion is not possible." << std::endl;
    }
    print_value(literal, str);
}

void    print_value( double literal, std::string str) {

    char c = static_cast<char>(literal);
    int i = static_cast<int>(literal);
    float f = static_cast<float>(literal);
    //char
    if (i > 32 && i < 127)
        std::cout << "char: '" << c << "'" << std::endl;
    else if (i > 127 || (f > std::numeric_limits<int>::max() || f < std::numeric_limits<int>::min()) || i < 0)
        std::cout << "char: impossible" << std::endl;
    else
        std::cout << "char: Non-displayable" << std::endl;
    
    //int
    if (f > std::numeric_limits<int>::max() || f < std::numeric_limits<int>::min())
        std::cout << "int: impossible" << std::endl;
    else
        std::cout << "int: " << i << std::endl;

    //float
    if (literal > std::numeric_limits<float>::max())
        std::cout << "float: +inff" << std::endl;
    else if (literal < -std::numeric_limits<float>::max())
        std::cout << "float: -inff" << std::endl;
    else
        std::cout << "float: " << std::fixed << std::setprecision(1) << f << "f" << std::endl;
    
    //double
    if (errno == ERANGE)
    {
        if (str[0] == '-')
            std::cout << "double: -inf" << std::endl;
        else
            std::cout << "double: +inf" << std::endl;
    }
    else
        std::cout << "double: " << std::fixed << std::setprecision(1) << literal << std::endl;
}

void    print_char( std::string str) {
    int i = static_cast<int>(str[0]);
    float f = static_cast<float>(str[0]);
    double d = static_cast<double>(str[0]);

    std::cout << "char: '" << str[0] << "'" << std::endl;
    std::cout << "int: " << i << std::endl;
    std::cout << "float: " << std::fixed << std::setprecision(1) << f << "f" << std::endl;
    std::cout << "double: " << std::fixed << std::setprecision(1) << d << std::endl;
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