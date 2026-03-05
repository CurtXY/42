/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:29:13 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/03 13:44:42 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <iomanip>
#include "PhoneBook.hpp"
#include <string>

PhoneBook::PhoneBook(void) {
    this->_curr_num = 0;
    this->_old_num = -1;
    return ;
}

PhoneBook::~PhoneBook(void) {
    //std::cout << "POUF, je suis plus la" << std::endl;
    return ;
}

int     PhoneBook::getCurrNum() const {
    if (this->_old_num >= 0)
        return (this->_old_num);
    else   
        return (this->_curr_num);
}

void    PhoneBook::setCurrNum() {
    this->_curr_num++;
    if (this->_curr_num == 8)
    {
        this->_curr_num = 7;
        this->_old_num++;
        if (this->_old_num == 8)
            this->_old_num = 0;
    }
}

int    PhoneBook::search_contact() {

    int max = this->getCurrNum();

    if (max == 0 && this->_old_num == -1)
    {
        std::cout << "No Contacts added yet" << std::endl;
        return (1);
    }
    if (this->_old_num >= 0)
        max = 8;
    std::cout << "     Index| FirstName| Last Name|  Nickname|" << std::endl;
    for (int i = 0 ; i < max ; i++)
    {
        this->contacts[i].printInfo(i);
    }
    while (1)
    {
        int index;

        std::cout << "Enter Contact index: ";
        std::cin >> index;
        if (std::cin.eof())
        {
            std::cerr << std::endl << "End of file detected" << std::endl;
            return (1);
        }
        else if (std::cin.fail())
        {
            std::cin.clear();
            std::cin.ignore(256, '\n');
            std::cerr << "Index must be an integer" << std::endl;
            continue ;
        }
        else if (index < 0 || index >= this->_curr_num)
        {
            std::cerr << "Wrong index, try again !" << std::endl;
            continue ;
        }
        else
        {
            this->contacts[index].displayInfo();
            break ;
        }
    }
    return (0);
}