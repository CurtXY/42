/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 14:55:07 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/24 09:34:04 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main(void)
{
    std::string brain = "HI THIS IS BRAIN";
    std::string* stringPTR = &brain;
    std::string& stringREF = brain;

    std::cout << "Memory address of string variable : " << &brain << std::endl;
    std::cout << "Memory address of string pointer : " << stringPTR << std::endl;
    std::cout << "Memory address of string reference : " << &stringREF << std::endl;

    std::cout << std::endl << std::endl;

    std::cout << "Value of the string variable : " << brain << std::endl;
    std::cout << "Value pointed to by string pointer : " << *stringPTR << std::endl;
    std::cout << "Value pointed to by string reference : " << stringREF << std::endl;

    return (0);
}