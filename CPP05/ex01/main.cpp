/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 18:15:10 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/17 10:25:37 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main(void)
{
    Bureaucrat Bob("Bob", 75);

    Form Contract("Contract", 60, 60);
    Form Contract2("Expulsion", 90, 90);

    std::cout << Contract << std::endl;
    std::cout << Contract2 << std::endl;

    Bob.signForm(Contract);
    Bob.signForm(Contract2);

    return (0);
}