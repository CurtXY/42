/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:29:13 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/18 11:43:42 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <iomanip>
#include "PhoneBook.hpp"
#include <string>
#include <cstdio>

PhoneBook::PhoneBook(void) {
    this->_curr_num = 0;
    this->_old_num = -1;
    return ;
}

PhoneBook::~PhoneBook(void) {
    return ;
}

int     PhoneBook::getCurrNum() const {
    if (this->_old_num >= 0)
        return (this->_old_num);
    else   
        return (this->_curr_num);
}

void    PhoneBook::setCurrNum() {
    if (this->_curr_num < 8)
        this->_curr_num++;
    if (this->_curr_num == 8)
    {
        this->_old_num++;
        if (this->_old_num == 8)
            this->_old_num = 0;
    }
}

Contact & PhoneBook::getContact(int idx) {
    return (contacts[idx]);
}

int    PhoneBook::search_contact() {

    int max = this->getCurrNum();

    if (max == 0 && this->_old_num == -1)
    {
        std::cout << "No Contacts added yet" << std::endl;
        return (0);
    }
    if (this->_old_num >= 0)
        max = 8;
    std::cout << "--------------------------------------------" << std::endl;
    std::cout << "     Index| FirstName| Last Name|  Nickname|" << std::endl;
    std::cout << "--------------------------------------------" << std::endl;
    for (int i = 0 ; i < max ; i++)
    {
        this->contacts[i].printInfo(i);
        std::cout << "--------------------------------------------" << std::endl;
    }
    while (1)
    {
        std::string index;

        std::cout << "Enter Contact index: ";
        std::getline(std::cin, index);
        if (std::cin.eof())
        {
            std::cerr << std::endl << "End of file detected" << std::endl;
            return (1);
        }
        else if (std::cin.fail() || index.length() != 1)
        {
            std::cerr << "Index must be an integer between 0 and 7." << std::endl;
            continue ;
        }
        else if (index[0] - 48 < 0 || index[0] - 48 > this->_curr_num - 1)
        {
            std::cerr << "Wrong index, try again !" << std::endl;
            continue ;
        }
        else
        {
            this->contacts[index[0] - 48].displayInfo();
            break ;
        }
    }
    return (0);
}