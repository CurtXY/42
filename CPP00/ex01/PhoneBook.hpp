/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:29:45 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/03 13:18:17 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
# define PHONEBOOK_H

#include <iostream>
#include <string>
#include "Contact.hpp"

class PhoneBook {

    public :

        PhoneBook( void );
        ~PhoneBook( void );
        
        Contact     contacts[8];
        
        int     getCurrNum() const;
        void    setCurrNum();
        int    search_contact();


    private :
    
        int         _curr_num;
        int         _old_num;
};
#endif