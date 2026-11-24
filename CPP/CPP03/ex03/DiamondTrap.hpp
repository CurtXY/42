/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 13:18:47 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/30 15:09:45 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DIAMONDTRAP_HPP
# define   DIAMONDTRAP_HPP

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

class DiamondTrap : public ScavTrap, public FragTrap {

    std::string name_;

    public:

        DiamondTrap();
        DiamondTrap( std::string name);
        DiamondTrap( DiamondTrap const & other);
        DiamondTrap & operator=( DiamondTrap const & other);
        ~DiamondTrap();

        void    attack(const std::string& target);
        void    whoAmI();
};

#endif