/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 10:43:30 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/07 10:58:58 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

Serializer::Serializer() {}

Serializer::Serializer( Serializer const & other) {
    if (this != &other)
        *this = other;
}

Serializer & Serializer::operator=(Serializer const & other) {
    if (this != &other)
        *this = other;
    return (*this);
}

Serializer::~Serializer() {}

uintptr_t Serializer::serialize( Data* ptr) {
    uintptr_t tmp = reinterpret_cast<uintptr_t>(ptr);
    return (tmp);
}

Data* Serializer::deserialize(uintptr_t raw) {
    Data* tmp = reinterpret_cast<Data*>(raw);
    return (tmp);
}