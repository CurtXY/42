/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 18:15:10 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/08 11:49:53 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int main(void)
{
    Intern  Bob;
    Bureaucrat Alice("Alice", 1);
    AForm*  rrf;

    rrf = Bob.makeForm("oula", "Alice"); // should throw exception

    std::cout << "=========================" << std::endl;

    rrf = Bob.makeForm("shrubbery creation", "home");

    std::cout << *rrf << std::endl;
    
    Alice.signForm(*rrf);
    Alice.executeForm(*rrf);

    std::cout << "=========================" << std::endl;

    rrf = Bob.makeForm("robotomy request", "home");

    std::cout << *rrf << std::endl;
    
    Alice.signForm(*rrf);
    Alice.executeForm(*rrf);

    std::cout << "=========================" << std::endl;

    rrf = Bob.makeForm("presidential pardon", "home");

    std::cout << *rrf << std::endl;
    
    Alice.signForm(*rrf);
    Alice.executeForm(*rrf);

    return (0);
}