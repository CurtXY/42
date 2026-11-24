/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 15:40:30 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/31 12:04:54 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
# define BRAIN_HPP

#include <string>
#include <iostream>

class Brain {

    std::string ideas[100];

    public:
        Brain();
        Brain( Brain const & other);
        Brain & operator=( Brain const & other);
        ~Brain();

        std::string getIdea(int index) const;
        void    setIdea(int index, std::string idea);
};

#endif