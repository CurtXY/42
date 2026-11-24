/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 12:55:01 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/24 11:25:55 by cbezenco         ###   ########.fr       */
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
   void (Harl::*funcptr[4])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
   std::string  harl[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};

   for (int i = 0; i < 4; i++)
   {
        if (!level.compare(harl[i]))
        {
            (this->*funcptr[i])();
            return ;
        }
   }
   std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
}