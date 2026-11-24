/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:35:37 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/18 11:49:49 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

#include <iostream>
#include <string>

class Contact {

    private :

        std::string _first_name;
        std::string _last_name;
        std::string _nickname;
        std::string _phone_number;
        std::string _dark_secret;
        void    fill_slot(std::string query, std::string & info);
        std::string prepString(std::string str);

    public :

        Contact();
        ~Contact();

        void    fill_info();
        void    printInfo(int index) ;
        void    displayInfo() const;

        std::string const & getFirstName() const;
        void        setFirstName(std::string & arg);
        std::string const & getLastName() const;
        void        setLastName(std::string & arg);
        std::string const & getNickname() const;
        void        setNickname(std::string & arg);
        std::string const & getPhoneNumber() const;
        void        setPhoneNumber(std::string & arg);
        std::string const & getDarkSecret() const;
        void        setDarkSecret(std::string & arg);
};
#endif