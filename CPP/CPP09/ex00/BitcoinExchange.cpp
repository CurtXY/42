/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 10:31:53 by cbezenco          #+#    #+#             */
/*   Updated: 2026/05/21 10:35:18 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

void check_input_date(std::string& date, std::map<std::string, float>& database) {
    
    struct tm tm;

    if (!strptime(date.c_str(), "%F", &tm)) {
        std::cerr << "Error: date input wrong => " << date << std::endl;
        throw std::exception();
    }

    if (date.compare(database.begin()->first) < 0) {
        std::cerr << "Error: date prior to first data entry in database" << std::endl;
        throw std::exception();
    }

    if (tm.tm_mon + 1 == 2) {
        if ((tm.tm_year + 1900) % 4 == 0 || ((tm.tm_year + 1900) % 100 == 0 && (tm.tm_year + 1900) % 400 == 0)) {
            if (tm.tm_mday > 29) {
            
                std::cerr << "Error: date input wrong => " << date << std::endl;
                throw std::exception();
            }
        }
        else {
            if (tm.tm_mday > 28) {
                std::cerr << "Error: date input wrong => " << date << std::endl;
                throw std::exception();
            }
        }
    }

    if (tm.tm_mon + 1 == 4 || tm.tm_mon + 1 == 6 || tm.tm_mon + 1 == 9 || tm.tm_mon + 1 == 11) {
        if (tm.tm_mday > 30) {
            std::cerr << "Error: date input wrong => " << date << std::endl;
            throw std::exception();
        }
    }
}

void check_input_sep(std::string sep){
    
    if (sep.compare(" | ") != 0) {
        std::cerr << "Error: input file => lines should be 'date | value'" << std::endl;
        throw std::exception();
    }
}

void check_input_value(std::string& value) {
    double i_value = std::strtod(value.c_str(), NULL);
    if (i_value < 0) {
        std::cerr << "Error: not a positive number." << std::endl;
        throw std::exception();
    }
    else if (i_value > 1000) {
        std::cerr << "Error: number is too large." << std::endl;
        throw std::exception();
    }
}

void find_data_value(std::map<std::string, float>& database, std::string date, float value) {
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