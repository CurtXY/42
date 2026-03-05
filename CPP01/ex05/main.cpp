/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 12:48:21 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/04 15:06:21 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main(void)
{
    Harl aaa;

    aaa.complain("DEBUG");

    aaa.complain("INFO");

    aaa.complain("WARNING");

    aaa.complain("ERROR");
    
    return (0);
}