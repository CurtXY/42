/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 18:15:10 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/10 09:41:23 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main(void)
{
    Bureaucrat Bob("Bob", 75);

    Form Contract("Contract", 60, 60);
    Form Contract2("Expulsion", 90, 90);

    try {
        Form False("False", 0, 0); // should throw exception
    }
    catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }

    try {
        Form False2("False2", 151, 151); // should throw exception
    }
    catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }

    std::cout << "==========================="<< std::endl;

    std::cout << Contract << std::endl;
    std::cout << Contract2 << std::endl;

    std::cout << "===========================" << std::endl;
    
    Bob.signForm(Contract); //should throw exception
    Bob.signForm(Contract2);

    return (0);
}