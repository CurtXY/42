/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 09:51:35 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/04 12:44:51 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <fstream>
#include <ios>

int main(int argc, char **argv)
{
    if (argc != 4)
        return (1);
    
    //str1 and str2
    
    std::string str1 = argv[2];
    std::string str2 = argv[3];
    
    //input
    
    std::string filename = argv[1];
    std::ifstream file(filename.c_str());
    if (!file.is_open())
    {
        std::cerr << "Error : Unable to open file" << std::endl;
        return (1);
    }
    
    //line read from getline
    
    std::string line;
    
    //output
    
    filename.append(".replace");
    std::ofstream output(filename.c_str());
    
    //position of str1
    
    int  pos;

    while (!file.eof())
    {
        if (!std::getline(file, line))
        {
            std::cerr << "Error : Failed to read data" << std::endl;
            return (1);
        }
        while ((int)(line.find(str1, pos)) != -1)
        {
            pos = line.find(str1, pos);
            if (pos != -1)
            {
                line.erase(pos, str1.length());
                line.insert(pos, str2);
                pos += str2.length();
            }
        }
        output << line << std::endl;
        pos = 0;
    }
    file.close();
    output.close();
    return (0);
}