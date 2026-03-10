/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 11:29:57 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/10 15:23:12 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHARACTER_HPP
# define CHARACTER_HPP

#include "ICharacter.hpp"

class Character : public ICharacter {
    
    std::string name_;
    AMateria*   inventory_[4];
    
    public:
        Character();
        Character( Character const & other);
        Character & operator=( Character const & other);
        virtual ~Character();

        Character( std::string name);
        virtual std::string const & getName() const;
        virtual void equip(AMateria *m);
        virtual void    unequip(int idx);
        virtual void    use(int idx, ICharacter& target);

        virtual AMateria* getInventory(int idx) const;
};

#endif