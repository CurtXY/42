/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 12:55:01 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/24 11:33:25 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl() {
    return ;
}

Harl::~Harl() {
    return ;
}

void    Harl::debug( void ) {
    std::cout << DEBUG;
    std::cout << std::endl;
}

void    Harl::info( void ) {
    std::cout << INFO;
    std::cout << std::endl;
}

void    Harl::warning( void ) {
    std::cout << WARNING;
    std::cout << std::endl;
}

void    Harl::error( void ) {
    std::cout << ERROR;
    std::cout << std::endl;
}

void    Harl::complain( std::string level ) {

    int step = -1;
    std::string  harl[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    for (int i = 0 ; i < 4 ; i++)
    {
        if (harl[i].compare(level) == 0)
        {
            step = i;
            break ;
        }
    }
    switch (step) {
        case 0:
            debug();
        case 1:
            info();
        case 2:
            warning();
        case 3:
            error();
            break;
        default:
            std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
    }
}