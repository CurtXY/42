/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 10:51:09 by cbezenco          #+#    #+#             */
/*   Updated: 2026/05/19 10:52:51 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RPN_HPP
# define RPN_HPP

#include <iostream>
#include <string>
#include <stack>

void add(int& left, int& right);
void substract(int& left, int& right);
void multiply(int& left, int& right);
void divide(int& left, int& right);

void check_expr(std::string expr);
void resolve_rpn(std::stack<int>& rpn, std::string expr);


#endif