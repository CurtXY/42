/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 13:06:18 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/07 16:06:26 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point(): x(0), y(0) {}

Point::Point(Point const & other): x(other.x), y(other.y) {
    // x = other.x;
    // y = other.y;
    return ;
}

Point & Point::operator=(Point const & other) {
    x = other.x;
    y = other.y;
    return (*this);
}

Point::~Point() {}

Point::Point(float const p1, float const p2): x(p1), y(p2) {}

int     Point::cross_product(Point const other, Point const point) {
    Fixed   d;
    d = (other.x - x) * (point.y - y) - (other.y - y) * (point.x - x);
    if (d > 0)
        return (1);
    return (0);
}

bool    bsp(Point const a, Point const b, Point const c, Point const point) {
    int   c_prod_ab;
    int   c_prod_bc;
    int   c_prod_ca;

    c_prod_ab = a.cross_product(b, point);
    c_prod_bc = b.cross_product(c, point);
    c_prod_ca = c.cross_product(a, point);

    if (c_prod_ab + c_prod_bc + c_prod_ca == 3)
        return (true);
    return (false);
}