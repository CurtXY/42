/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 09:48:03 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/21 12:13:43 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <map>
#include <string>
#include <cstdlib>

void check_input_date(std::string& date) {
    std::string year = date.substr(0, 4);
    for (int i = 0; i < 4; i) {
        if (!std::isdigit(year[i])) {
            std::cout << "Error: bad input => " << date << std::endl;
            return;
        }
    }
    std::string month = date.substr(5, 2);
    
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
        std::string date = line.substr(0, 10);
        // check date
        check_input_date(date);
        
    }
    
    return (0);
}