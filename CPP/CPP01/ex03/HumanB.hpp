/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 15:26:33 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/04 09:34:22 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
# define HUMANB_HPP

#include <iostream>
#include <string>
#include "Weapon.hpp"

class HumanB {

    std::string _name;
    Weapon* _weapon;

    public:
    
    HumanB(std::string name);
    ~HumanB();
    void    attack();
    void    setWeapon(Weapon& weapon);
    std::string getName() const;
    void    setName(std::string name);
};


#endif