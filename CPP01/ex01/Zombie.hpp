/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 14:15:43 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/03 14:46:28 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

#include <iostream>

class   Zombie {

    std::string _name;

    public :

        Zombie();
        ~Zombie();
    
    void    announce() const;
    std::string getName() const;
    void    setName(std::string name);
};

Zombie* newZombie(std::string name);
void    randomChump(std::string name);
Zombie* zombieHorde(int N, std::string name);

#endif