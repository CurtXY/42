/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 09:48:03 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/22 11:41:16 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <map>
#include <string>
#include <cstdlib>
#include <stdexcept>
#include <iomanip>

void check_input_date(std::string& date) {
    
    struct tm tm;
    if (!strptime(date.c_str(), "%F", &tm)) {
        std::cout << "Error: bad input => " << date << std::endl;
        throw std::exception();
    }
}

void check_input_value(std::string& value) {
    double i_value = std::strtod(value.c_str(), NULL);
    if (i_value < 0) {
        std::cout << "Error: not a positive number." << std::endl;
        throw std::exception();
    }
    else if (i_value > 1000) {
        std::cout << "Error: number is too large." << std::endl;
        throw std::exception();
    }
}

void find_data_value(std::map<std::string, float> database, std::string date, float value) {
    std::map<std::string, float>::iterator it;
    for (it = database.begin(); it != database.end(); it++) {
        if (date.compare(it->first) <= 0) {
            if (date.compare(it->first) < 0)
                (--it);
            std::cout << date << " => " << value << " = " << value * it->second << std::endl;
            return;
        }
    }
}

int main(int argc, char**argv) {

    if (argc != 2 && argv) {
        std::cerr << "This programs takes only one argument : a file" << std::endl;
        return (1);
    }
    //open data.csv
    std::ifstream data ("data.csv");
    if (!data.is_open()) {
        std::cerr << "Data file can't be opened" << std::endl;
        return (1);
    }
    //create a map<string, float> with th content of data.csv
    std::map<std::string, float> database;
    std::string line;
    //loop for each line in data.csv and insert pair in database;
    while (std::getline(data, line)) {
        std::string date = line.substr(0, 10);
        float value = static_cast<float>(strtod((line.substr(11)).c_str(), NULL));
        database.insert(std::pair<std::string, float>(date, value));
    }
    
    //open argv[1]
    std::ifstream input (argv[1]);
    if (!input.is_open()) {
        std::cerr << "Input file can't be opened" << std::endl;
        return (1);
    }

    while (std::getline(input, line)) {
        try {
            std::string date = line.substr(0, 10);
            // check date
            check_input_date(date);
            // find the date in data
            std::string value = line.substr(13);
            check_input_value(value);
            find_data_value(database, date, static_cast<float>(std::strtod(value.c_str(), NULL)));
        }
        catch (std::exception& e) {}
    }
    
    return (0);
}