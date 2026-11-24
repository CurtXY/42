/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 11:09:29 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/15 11:33:57 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include <iostream>


int main(void)
{
    Data* data = new Data();

    data->num = 8;
    data->str = "Hello";
    std::cout << data->num << std::endl;
    std::cout << data->str << std::endl;
    std::cout << &data << std::endl;

    std::cout << "==============================" << std::endl;
    
    std::cout << Serializer::serialize(data) << std::endl;
    data = Serializer::deserialize(Serializer::serialize(data));

    std::cout << "==============================" << std::endl;

    std::cout << data->num << std::endl;
    std::cout << data->str << std::endl;
    std::cout << &data << std::endl;

    delete data;

    return (0);
}