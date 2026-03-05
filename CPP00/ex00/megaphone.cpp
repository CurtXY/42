/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:07:59 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/02 11:24:51 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>

char    *toupper(char *str)
{
    int i;

    i = 0;
    while (str[i])
    {
        str[i] = std::toupper(str[i]);
        i++;
    }
    return (str);
}

int main(int argc, char **argv)
{
    int i;

    i = 1;
    if (argc == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return (0);
    }
    while (i < argc)
    {
        if (i == argc - 1)
            std::cout << toupper(argv[i]) << std::endl;
        else
            std::cout << toupper(argv[i]);
        i++;
    }
    return (0);
}