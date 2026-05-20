/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 11:52:45 by cbezenco          #+#    #+#             */
/*   Updated: 2026/05/19 10:53:08 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

int main(int argc, char**argv) {
    
    if (argc != 2) {
        std::cout << "This program takes one argument : an inverted Polish mathematical expression" << std::endl;
        return (1);
    }
    
    std::string expr = static_cast<std::string>(argv[1]); 
    
    try {
        check_expr(expr);
    }
    catch (std::exception& e) {
        std::cout << "Error" << std::endl;
        return (1);
    }

    try {
        std::stack<int> rpn;

        resolve_rpn(rpn, expr);
        std::cout << rpn.top() << std::endl;
    }
    catch (std::runtime_error& e) {
        std::cerr << e.what() << std::endl;
        return (1);
    }
    catch (std::exception& e) {
        std::cerr << "Error" << std::endl;
        return (1);
    }
}