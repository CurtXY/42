/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Account.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 13:05:44 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/18 12:00:31 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Account.hpp"
#include <iostream>
#include <ctime>

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;


Account::Account() {
    _accountIndex = Account::getNbAccounts();
    Account::_nbAccounts++;
    _amount = 0;
    _nbDeposits = 0;
    _nbWithdrawals = 0;
    _displayTimestamp();
    std::cout << "index:" << _accountIndex << ";amount:" << _amount << ";created" << std::endl;
}

Account::Account( int initial_deposit) {
    _accountIndex = Account::getNbAccounts();
    Account::_nbAccounts++;
    _amount = initial_deposit;
    Account::_totalAmount += _amount;
    _nbDeposits = 0;
    _nbWithdrawals = 0;
    _displayTimestamp();
    std::cout << "index:" << _accountIndex << ";amount:" << _amount << ";created" << std::endl;
}

Account::~Account() {
    _displayTimestamp();
    std::cout << "index:" << _accountIndex << ";amount:" << _amount << ";closed" << std::endl;
}

int Account::getNbAccounts() {
    return (_nbAccounts);
}

int Account::getTotalAmount() {
    return (_totalAmount);
}

int Account::getNbDeposits() {
    return (_totalNbDeposits);
}

int Account::getNbWithdrawals() {
    return (_totalNbWithdrawals);
}

void Account::displayAccountsInfos() {
    _displayTimestamp();
    std::cout << "accounts:" << Account::_nbAccounts << ";total:" << Account::_totalAmount << ";deposits:" << Account::_totalNbDeposits << ";withdrawals:" << Account::_totalNbWithdrawals << std::endl;
}

void Account::makeDeposit( int deposit) {
    _displayTimestamp();
    std::cout << "index:" << _accountIndex;
    std::cout << ";p_amount:" << _amount;
    std::cout << ";deposit:" << deposit;
    _amount += deposit;
    Account::_totalAmount += deposit;
    std::cout << ";amount:" << _amount;
    _nbDeposits += 1;
    Account::_totalNbDeposits += 1;
    std::cout << ";nb_deposits:" << _nbDeposits;
    std::cout << std::endl;
}

bool    Account::makeWithdrawal( int withdrawal) {
    _displayTimestamp();
    std::cout << "index:" << _accountIndex;
    std::cout << ";p_amount:" << _amount;
    if (_amount - withdrawal < 0)
    {
        std::cout << ";withdrawal:refused" << std::endl;
        return (false);
    }
    std::cout << ";withdrawal:" << withdrawal;
    _amount -= withdrawal;
    Account::_totalAmount -= withdrawal;
    std::cout << ";amount:" << _amount;
    _nbWithdrawals += 1;
    Account::_totalNbWithdrawals += 1;
    std::cout << ";nb_withdrawals:" << _nbWithdrawals;
    std::cout << std::endl;
    return (true);
}

int Account::checkAmount() const {
    return (_amount);
}

void    Account::displayStatus() const {
    _displayTimestamp();
    std::cout << "index:" << _accountIndex << ";amount:" << _amount << ";deposits:" << _nbDeposits << ";withdrawals:" << _nbWithdrawals << std::endl;
}

void    Account::_displayTimestamp() {
    time_t timestamp;
    struct tm* timeinfo;
    char  buffer[50];

    std::time(&timestamp);
    timeinfo = std::localtime(&timestamp);
    std::strftime(buffer, 50, "[%Y%m%d_%H%M%S] ", timeinfo);
    std::cout << buffer;
}