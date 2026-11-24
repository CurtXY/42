/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 12:57:06 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/18 13:23:05 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <istream>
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

void    Contact::fill_slot(std::string query, std::string & info) {
    while (1)
    {
        std::cout << query;
        std::getline(std::cin, info);
        if (std::cin.eof())
            return ;
        if (info.length() == 0)
        {
            std::cout << "This field can't be empty" << std::endl;
            continue ;
        }
        break ;
    }
}

void    Contact::fill_info( void ) {

    fill_slot("First name: ", this->_first_name);
    if (std::cin.eof())
        return ;
    fill_slot("Last name: ", this->_last_name);
    if (std::cin.eof())
        return ;
    fill_slot("Nickname: ", this->_nickname);
    if (std::cin.eof())
        return ;
    fill_slot("Phone number: ", this->_phone_number);
    if (std::cin.eof())
        return ;
    fill_slot("Darkest secret: ", this->_dark_secret);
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

std::string const & Contact::getFirstName() const {
    return (_first_name);
}

void        Contact::setFirstName(std::string & arg) {
    _first_name = arg;
}

std::string const & Contact::getLastName() const {
    return (_last_name);
}

void        Contact::setLastName(std::string & arg) {
    _last_name = arg;
}

std::string const & Contact::getNickname() const {
    return (_nickname);
}

void        Contact::setNickname(std::string & arg) {
    _nickname = arg;
}

std::string const & Contact::getPhoneNumber() const {
    return (_phone_number);
}

void        Contact::setPhoneNumber(std::string & arg) {
    _phone_number = arg;
}

std::string const & Contact::getDarkSecret() const {
    return (_dark_secret);
}

void        Contact::setDarkSecret(std::string & arg) {
    _dark_secret = arg;
}