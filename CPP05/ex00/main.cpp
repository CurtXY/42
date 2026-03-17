/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 18:15:10 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/17 09:16:23 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main(void)
{
    Bureaucrat Bob("Bob", 1);
    Bureaucrat Alice("Alice", 150);

    std::cout << Bob << std::endl;
    std::cout << Alice << std::endl;

    std::cout << "==================================" << std::endl;

    Bureaucrat Gigachad("Gigachad", 0); // should throw exception
    Bureaucrat Alpha("Alpha", 151); // should throw exception

    std::cout << "==================================" << std::endl;

    Bob.gradeUp(); // should throw exception
    Alice.gradeDown(); // should throw exception

    std::cout << Bob << std::endl;
    std::cout << Alice << std::endl;

    std::cout << "==================================" << std::endl;

    Bob.gradeDown();
    Alice.gradeUp();

    std::cout << Bob << std::endl;
    std::cout << Alice << std::endl;

    return (0);
}