/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:28:31 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/03 13:41:09 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "PhoneBook.hpp"
#include "Contact.hpp"

int main(void)
{
    PhoneBook book;
    std::string    buff;

    while (1)
    {
        std::cout << "Enter a command: ";
        std::cin >> buff;
        if (std::cin.eof())
        {
            std::cerr << std::endl << "End of file detected" << std::endl;
            return (1);
        }
        else if (buff == "ADD")
        {
            int index = book.getCurrNum();
            book.contacts[index].fill_info();
            book.setCurrNum();
        }
        else if (buff == "SEARCH")
        {
            if (book.search_contact())
                continue ;
        }
        else if (buff == "EXIT")
            break ;
    }
    return (0);
}