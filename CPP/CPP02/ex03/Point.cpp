/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 13:06:18 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/30 11:19:06 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"
#include "Fixed.hpp"

Point::Point(): x(Fixed()), y(Fixed()) {}

Point::Point(float const p1, float const p2): x(Fixed(p1)), y(Fixed(p2)) {}

Point::Point(Point const & other): x(other.x), y(other.y) {}

Point & Point::operator=(Point const & other) {
    if (this != &other)
        *this = other;
    return (*this);
}

Point::~Point() {}

Fixed Point::getX() const {
    Fixed temp(x);
    return (temp);
}

Fixed Point::getY() const {
    Fixed temp(y);
    return (temp);
}

int     cross_product(Point const & p1, Point const & p2, Point const & point) {
    float   d;
    d = ((p2.getX() - p1.getX()) * (point.getY() - p1.getY()) - (p2.getY() - p1.getY()) * (point.getX() - p1.getX())).toFloat();
    if (d < 0)
        return (1);
    return (0);
}

bool    bsp(Point const a, Point const b, Point const c, Point const point) {
    int   c_prod_ab;
    int   c_prod_bc;
    int   c_prod_ca;

    c_prod_ab = cross_product(a, b, point);
    c_prod_bc = cross_product(b, c, point);
    c_prod_ca = cross_product(c, a, point);

    if (c_prod_ab + c_prod_bc + c_prod_ca == 3)
        return (true);
    return (false);
}