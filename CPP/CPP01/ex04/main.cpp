/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 09:51:35 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/24 13:20:30 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <fstream>
#include <ios>
#include <sys/stat.h>

int main(int argc, char **argv)
{
    if (argc != 4)
        return (1);
    
    std::string filename = argv[1];
    std::string str1 = argv[2];
    std::string str2 = argv[3];
    
    //check if path is valid or directory

    struct stat sb;
    if (stat(filename.c_str(), &sb) == 0)
    {
        if (sb.st_mode & S_IFDIR)
        {
            std::cerr << "Path is a directory." << std::endl;
            return (1);
        }
    }
    else
    {
        std::cerr << "Path is invalid." << std::endl;
        return (1);
    }

    //input

    std::ifstream file(filename.c_str());
    if (!file.is_open())
    {
        std::cerr << "Error : Unable to open file" << std::endl;
        return (1);
    }
    
    //output
    
    filename.append(".replace");
    std::ofstream output(filename.c_str());
    
    //read file line per line and change str1 with str2
    
    int  pos = 0;
    std::string line;

    while (!file.eof())
    {
        if (!std::getline(file, line))
        {
            if (line.c_str()[0] == '\0')
                break ;
            std::cerr << "Error : Failed to read data" << std::endl;
            file.close();
            output.close();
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