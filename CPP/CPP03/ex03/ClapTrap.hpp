/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 10:46:27 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/30 15:06:03 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <string>
#include <iostream>

class ClapTrap {

    protected:
    
        std::string name_;
        int         hp_;
        int         energy_;
        int         attack_;

    public :

        ClapTrap();
        ClapTrap( std::string name );
        ClapTrap( ClapTrap const & other);
        ClapTrap & operator=(ClapTrap const & other);
        ~ClapTrap();

        void    attack(const std::string& target);
        void    takeDamage(unsigned int amount);
        void    beRepaired(unsigned int amount);
};

#endif