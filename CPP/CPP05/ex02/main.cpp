/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 18:15:10 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/08 11:40:11 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main(void)
{
    Bureaucrat Bob("Bob", 75);
    Bureaucrat Alice("Alice", 1);
    Bureaucrat Z("Z", 150);

    ShrubberyCreationForm  Shrub("home");
    RobotomyRequestForm  Robot("Bob");
    PresidentialPardonForm   Pres("Bob");
    
    std::cout << Shrub << std::endl;
    std::cout << Robot << std::endl;
    std::cout << Pres << std::endl;

    std::cout << "=================================" << std::endl;

    Bob.executeForm(Shrub);
    Bob.signForm(Shrub);
    Bob.executeForm(Shrub);

    std::cout << "=================================" << std::endl;

    Bob.executeForm(Robot);
    Alice.executeForm(Robot);
    Alice.signForm(Robot);
    Alice.executeForm(Robot);

    std::cout << "=================================" << std::endl;

    Bob.executeForm(Pres);
    Alice.executeForm(Pres);
    Alice.signForm(Pres);
    Alice.executeForm(Pres);

    return (0);
}