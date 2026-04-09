/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 18:15:10 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/08 10:37:06 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main(void)
{
    Bureaucrat Bob("Bob", 75);

    Form Contract("Contract", 60, 60);
    Form Contract2("Expulsion", 90, 90);
    Form False("False", 0, 0); // should throw exception
    Form False2("False2", 151, 151); // should throw exception

    std::cout << "==========================="<< std::endl;

    std::cout << Contract << std::endl;
    std::cout << Contract2 << std::endl;
    std::cout << False << std::endl;

    std::cout << "===========================" << std::endl;

    Bob.signForm(Contract);
    Bob.signForm(Contract2);

    return (0);
}