/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 14:47:33 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/09 10:25:13 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include "Point.hpp"
#include <iostream>

int main(void)
{
    Point const  a(0.0f, 2.0f);
    Point const  b(2.0f, 0.0f);
    Point const  c(-2.0f, 0.0f);

    std::cout << bsp(a, b, c, Point(0.0f, 1.0f)) << std::endl;
    std::cout << bsp(a, b, c, Point(1.0f, 0.0f)) << std::endl;
    std::cout << bsp(a, b, c, Point(0.0f, 2.0f)) << std::endl;
    std::cout << bsp(a, b, c, Point(0.5f, 0.5f)) << std::endl;
    return (0);
}