/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 15:29:45 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/15 11:13:30 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

int main(int argc, char **argv)
{
    if (argc != 2)
        return (1);
    
    std::string str = argv[1];

    ScalarConverter::convert(str);

    return (0);
}

// int main(void)
// {
// 	std::cout << "###	Test 'a'	###" << std::endl;
// 	ScalarConverter::convert("a");
// 	std::cout << std::endl;

// 	std::cout << "###	Test int 42	###" << std::endl;
// 	ScalarConverter::convert("42");
// 	std::cout << std::endl;

// 	std::cout << "###	Test int -42	###" << std::endl;
// 	ScalarConverter::convert("-42");
// 	std::cout << std::endl;

// 	std::cout << "###	Test int 0	###" << std::endl;
// 	ScalarConverter::convert("0");
// 	std::cout << std::endl;

// 	std::cout << "###	Test int overflow	###" << std::endl;
// 	ScalarConverter::convert("99999999999999999");
// 	std::cout << std::endl;

// 	std::cout << "###	Test float normal	###" << std::endl;
// 	ScalarConverter::convert("4.2f");
// 	std::cout << std::endl;

// 	std::cout << "###	Test float negatif	###" << std::endl;
// 	ScalarConverter::convert("-4.2f");
// 	std::cout << std::endl;

// 	std::cout << "###	Test float zero	###" << std::endl;
// 	ScalarConverter::convert("0.0f");
// 	std::cout << std::endl;

// 	std::cout << "###	Test double normal	###" << std::endl;
// 	ScalarConverter::convert("4.2");
// 	std::cout << std::endl;

// 	std::cout << "###	Test double negatif	###" << std::endl;
// 	ScalarConverter::convert("-4.2");
// 	std::cout << std::endl;

// 	std::cout << "###	Test pseudo literal +inff	###" << std::endl;
// 	ScalarConverter::convert("+inff");
// 	std::cout << std::endl;

// 	std::cout << "###	Test pseudo literal nan	###" << std::endl;
// 	ScalarConverter::convert("nan");
// 	std::cout << std::endl;

// 	std::cout << "###	Test pseudo literal -inf	###" << std::endl;
// 	ScalarConverter::convert("-inf");
// 	std::cout << std::endl;

// 	return (0);
// }