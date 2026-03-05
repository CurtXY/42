/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 12:57:06 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/03 14:01:06 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <iomanip>
#include <string>
#include "Contact.hpp"

Contact::Contact( void ) {
    this->_first_name = "";
    this->_last_name = "";
    this->_nickname = "";
    this->_phone_number = "";
    this->_dark_secret = "";
    return ;
}

Contact::~Contact( void ) {
    return ;
}

void    Contact::fill_info( void ) {
    std::cout << "First name: ";
    std::cin >> this->_first_name;
    if (std::cin.eof())
        return ;
    std::cout << "Last name: ";
    std::cin >> this->_last_name;
    if (std::cin.eof())
        return ;
    std::cout << "Nickname: ";
    std::cin >> this->_nickname;
    if (std::cin.eof())
        return ;
    std::cout << "Phone number: ";
    std::cin >> this->_phone_number;
    if (std::cin.eof())
        return ;
    std::cout << "Darkest secret: ";
    std::cin >> this->_dark_secret;
    if (std::cin.eof())
        return ;
}

void    Contact::printInfo(int index) {
    std::cout << std::setw(10) << index << "|";
    std::cout << std::setw(10) << prepString(this->_first_name) << "|";
    std::cout << std::setw(10) << prepString(this->_last_name) << "|";
    std::cout << std::setw(10) << prepString(this->_nickname) << "|" << std::endl;
}

void    Contact::displayInfo() const {
    std::cout << "First name: " << this->_first_name << std::endl;
    std::cout << "Last name: " << this->_last_name << std::endl;
    std::cout << "Nickname: " << this->_nickname << std::endl;
    std::cout << "Phone number: " << this->_phone_number << std::endl;
    std::cout << "Darkest secret: " << this->_dark_secret << std::endl;
}

std::string Contact::prepString(std::string str) {
    std::string temp;
    if (str.size() >= 10)
    {
        temp = str.substr(0, 10);
        temp[9] = '.';
        return (temp);
    }
    return (str);
}