/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 15:23:14 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/09 15:26:12 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

#include <string>
#include <iostream>

class WrongAnimal {

    protected:

        std::string type_;
    
    public:
        WrongAnimal();
        WrongAnimal( WrongAnimal const & other);
        WrongAnimal & operator=( WrongAnimal const & other);
        ~WrongAnimal();

        std::string getType() const ;
        void    makeSound() const ;

};

#endif