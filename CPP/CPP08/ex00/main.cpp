/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 13:31:25 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/29 09:44:51 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>
#include <list>
#include <vector>
#include <deque>

int main(void)
{
    std::list<int> myList;
    myList.push_back(1);
    myList.push_back(2);
    myList.push_back(3);
    myList.push_back(4);
    myList.push_back(5);

    std::vector<int> myVector;
    myVector.push_back(1);
    myVector.push_back(2);
    myVector.push_back(3);
    myVector.push_back(4);
    myVector.push_back(5);

    std::deque<int> myDeque;
    myDeque.push_back(1);
    myDeque.push_back(2);
    myDeque.push_back(3);
    myDeque.push_back(4);
    myDeque.push_back(5);

    std::cout << easyfind(myList, 2) << std::endl;
    std::cout << easyfind(myVector, 3) << std::endl;
    std::cout << easyfind(myDeque, 4) << std::endl;
    
    std::cout << "=========Value changed===========" << std::endl;
    easyfind(myDeque, 4) = 5;
    
    try {
        std::cout << easyfind(myDeque, 4) << std::endl;
    }
    catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }
    
    std::cout << "=========Searching non-existent value===========" << std::endl;
    
    try {
        std::cout << easyfind(myList, 10) << std::endl;
    }
    catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }
    return (0);
}