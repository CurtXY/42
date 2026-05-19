/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 11:52:45 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/22 15:11:27 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <stack>

void add(int& left, int& right) {
    left += right;
}

void substract(int& left, int& right) {
    left -= right;    
}

void multiply(int& left, int& right) {
    left *= right;    
}

void divide(int& left, int& right) {
    if (right == 0)
        throw std::runtime_error("Division by 0 impossible");
    left /= right;    
}

void check_expr(std::string expr) {
    bool space = false;
    std::string op = "+-/*";
    for (unsigned int i = 0; i < expr.size() ; i++) {
        if (space && expr[i] == ' ')
            space = false;
        else if (!space && (std::isdigit(expr[i]) || op.find(expr[i]) != op.npos)) {
            space = true;
        }
        else
            throw std::exception();
    }
}

void resolve_rpn(std::stack<int>& rpn, std::string expr) {
    bool space = false;
    std::string op = "+-/*";
    for (unsigned int i = 0; i < expr.size() ; i++) {
        if (space && expr[i] == ' ')
            space = false;
        else if (!space && std::isdigit(expr[i])) {
            space = true;
            rpn.push(expr[i] - 48);
        }
        else if (!space && op.find(expr[i]) != op.npos) {
            space = true;
            if (rpn.size() < 2)
                throw std::exception();
            int first = rpn.top();
            rpn.pop();
            int& second = rpn.top();
            char list[4] = {'+', '-', '*', '/'};
            void (*funcptr[4])(int&, int&) = {&add, &substract, &multiply, &divide};
            for (int j = 0; j < 4 ; j++) {
                if (list[j] == expr[i]) {
                    funcptr[j](second, first);
                    //std::cout << second << std::endl;
                }
            }
        }
        else
            throw std::exception();
    }
    if (rpn.size() > 1)
        throw std::exception();
}

int main(int argc, char**argv) {
    
    if (argc != 2) {
        std::cout << "This program takes one argument : an inverted Polish mathematical expression" << std::endl;
        return (1);
    }
    
    std::string expr = static_cast<std::string>(argv[1]); 
    
    //check expr is in a correct format
    try {
        check_expr(expr);
    }
    catch (std::exception& e) {
        std::cout << "Error" << std::endl;
        return (1);
    }
    //go through the string and add numbers to the stack or do the operation

    try {
        std::stack<int> rpn;

        resolve_rpn(rpn, expr);
        std::cout << rpn.top() << std::endl;
    }
    catch (std::runtime_error& e) {
        std::cout << e.what() << std::endl;
        return (1);
    }
    catch (std::exception& e) {
        std::cout << "Error" << std::endl;
        return (1);
    }
}