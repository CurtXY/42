/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:29:45 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/16 09:40:39 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

#include <iostream>
#include <string>
#include "Contact.hpp"

class PhoneBook {

    private :
    
        int         _curr_num;
        int         _old_num;
        Contact     contacts[8];

    public :

        PhoneBook( void );
        ~PhoneBook( void );
        
        int    search_contact();

        int    getCurrNum() const;
        void   setCurrNum();
        Contact & getContact(int idx);
};
#endif