/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 11:40:40 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/09 14:54:24 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"
#include <iostream>

int main(void) {
    
    Array<int> array(5);

    std::cout << array[0] << std::endl;
    std::cout << array.size() << std::endl;
    try {
        std::cout << array[6] << std::endl;
    }
    catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }

    std::cout << "===============================" << std::endl;

    Array<std::string> list(4);

    std::cout << list[0] << std::endl;
    std::cout << list.size() << std::endl;
    try {
        std::cout << list[6] << std::endl;
    }
    catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }

    return (0);
}