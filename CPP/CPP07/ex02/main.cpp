/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 11:40:40 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/17 12:04:13 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"
#include <iostream>

int main(void) {
    
    Array<int> array(5);

    for (int i = 0; i < 5; i++) {
        array[i] = i + 1;
    }

    std::cout << "First element: " << array[0] << std::endl;
    std::cout << "Size: " << array.size() << std::endl;

    Array<int> array2(array);
    Array<int> array3;
    array3 = array;

    array2[0] = 2;
    array3[0] = 3;
    
    std::cout << "First element of array: " << array[0] << std::endl;
    std::cout << "First element of array2: " << array2[0] << std::endl;
    std::cout << "First element of array3: " << array3[0] << std::endl;
    
    try {
        std::cout << array[6] << std::endl;
    }
    catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }

    std::cout << "===============================" << std::endl;

    Array<std::string> list(5);

    for (int i = 0; i < 5; i++) {
        list[i] = "hello";
    }

    std::cout << "First element: " << list[0] << std::endl;
    std::cout << "Size: " << list.size() << std::endl;

    Array<std::string> list2(list);
    Array<std::string> list3;
    list3 = list;

    list2[0] = "wouf";
    list3[0] = "miaou";
    
    std::cout << "First element of array: " << list[0] << std::endl;
    std::cout << "First element of array2: " << list2[0] << std::endl;
    std::cout << "First element of array3: " << list3[0] << std::endl;
    
    try {
        std::cout << list[6] << std::endl;
    }
    catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }

    return (0);
}