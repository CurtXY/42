/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 09:48:03 by cbezenco          #+#    #+#             */
/*   Updated: 2026/05/21 09:51:26 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

int main(int argc, char**argv) {

    if (argc != 2 && argv) {
        std::cerr << "This programs takes one argument : a file containing 'date | value' lines" << std::endl;
        return (1);
    }

    std::ifstream data ("data.csv");
    if (!data.is_open()) {
        std::cerr << "Data file can't be opened" << std::endl;
        return (1);
    }

    std::map<std::string, float> database;
    std::string line;

    while (std::getline(data, line)) {
        if (line == "date,exchange_rate")
            continue;
        std::string date = line.substr(0, 10);
        float value = static_cast<float>(strtod((line.substr(11)).c_str(), NULL));
        database.insert(std::pair<std::string, float>(date, value));
    }
    
    struct stat sb;
    if (stat(argv[1], &sb) == 0)
    {
        if (sb.st_mode & S_IFDIR)
        {
            std::cerr << "Input is a directory." << std::endl;
            return (1);
        }
    }
    else
    {
        std::cerr << "Input is invalid." << std::endl;
        return (1);
    }
    
    std::ifstream input (argv[1]);
    if (!input.is_open()) {
        std::cerr << "Input file can't be opened" << std::endl;
        return (1);
    }

    while (std::getline(input, line)) {
        try {
            if (line == "date | value")
                continue ;
            std::string date = line.substr(0, 10);
            check_input_date(date, database);

            std::string sep = line.substr(10, 3);
            check_input_sep(sep);

            std::string value = line.substr(13);
            check_input_value(value);

            find_data_value(database, date, static_cast<float>(std::strtod(value.c_str(), NULL)));
        }
        catch (std::exception& e) {}
    }
    
    return (0);
}