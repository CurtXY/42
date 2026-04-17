/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 13:31:25 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/17 15:19:13 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>
#include <list>
#include <vector>
#include <deque>
#include <stack>
#include <queue>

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

    // std::stack<int> myStack;
    // myStack.push(1);
    // myStack.push(2);
    // myStack.push(3);
    // myStack.push(4);
    // myStack.push(5);

    // std::queue<int> myQueue;
    // myQueue.push(1);
    // myQueue.push(2);
    // myQueue.push(3);
    // myQueue.push(4);
    // myQueue.push(5);

    std::cout << easyfind(myList, 3) << std::endl;
    std::cout << easyfind(myVector, 3) << std::endl;
    std::cout << easyfind(myDeque, 3) << std::endl;
    try {
        std::cout << easyfind(myList, 10) << std::endl;
    }
    catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }
    // std::cout << easyfind(myStack, 3) << std::endl;
    // std::cout << easyfind(myQueue, 3) << std::endl;

    return (0);
}