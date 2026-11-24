/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 15:18:46 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/24 13:15:09 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
# define HUMANA_HPP

#include <iostream>
#include <string>
#include "Weapon.hpp"

class HumanA {
    
    std::string _name;
    Weapon& _weapon;

    public:
    
    HumanA(std::string name, Weapon& weapon);
    ~HumanA();
    void    attack();
    std::string getName() const;
    void    setName(std::string name);
};

#endif