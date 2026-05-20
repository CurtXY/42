/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 10:33:20 by cbezenco          #+#    #+#             */
/*   Updated: 2026/05/20 13:42:22 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP

#include <iostream>
#include <fstream>
#include <map>
#include <string>
#include <cstdlib>
#include <stdexcept>
#include <iomanip>
#include <sys/stat.h>
#include <ctime>

void check_input_date(std::string& date, std::map<std::string, float>& database);
void check_input_sep(std::string sep);
void check_input_value(std::string& value);
void find_data_value(std::map<std::string, float>& database, std::string date, float value);

#endif