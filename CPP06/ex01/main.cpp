/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 11:09:29 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/07 12:59:50 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include "Data.hpp"
#include <iostream>
#include <stdint.h>

int main(void)
{
    Data* data = new Data();

    data->setNum(8);
    std::cout << data->getNum() << std::endl;
    std::cout << &data << std::endl;

    std::cout << Serializer::serialize(data) << std::endl;
    data = Serializer::deserialize(Serializer::serialize(data));

    std::cout << data->getNum() << std::endl;
    std::cout << &data << std::endl;

    delete data;

    return (0);
}