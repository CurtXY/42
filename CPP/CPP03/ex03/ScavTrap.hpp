/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 11:22:44 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/09 13:41:16 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

#include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap {

    public:
        ScavTrap();
        ScavTrap( std::string name );
        ScavTrap( ScavTrap const & other);
        ScavTrap & operator=( ScavTrap const & other);
        ~ScavTrap();

        void    attack( const std::string& target);
        void    guardGate();
};

#endif