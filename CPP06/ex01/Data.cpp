/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Data.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 11:02:46 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/07 11:11:02 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Data.hpp"

Data::Data(): num(0) {}

Data::Data( Data const & other) {
    if (this != &other)
        *this = other;
}

Data & Data::operator=( Data const & other) {
    if (this != &other)
        num = other.num;
    return (*this);
}

Data::~Data() {}

int Data::getNum() const {
    return (num);
}

void Data::setNum(int new_num) {
    num = new_num;
}