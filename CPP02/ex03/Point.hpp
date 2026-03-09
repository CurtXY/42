/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 11:39:33 by cbezenco          #+#    #+#             */
/*   Updated: 2026/03/07 16:46:25 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
# define POINT_HPP

#include "Fixed.hpp"

class Point {

    Fixed const x;
    Fixed const y;

    public :
        //canonical form
        Point();
        Point(Point const & other);
        Point & operator=(Point const & other);
        ~Point();
    
        Point(float const x, float const y);
        int     cross_product(Point const other, Point const point);
};

bool    bsp(Point const a, Point const b, Point const c, Point const point);

#endif