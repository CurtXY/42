/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 13:23:17 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/13 10:00:41 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

int main(void)
{
    Base* tmp = generate();

    std::cout << "========identify by pointer============" << std::endl;
    identify(tmp);
    std::cout << "========identify by reference============" << std::endl;
    identify(*tmp);

    delete tmp;

    Base* aaa = new A();
    Base* bbb = new B();
    Base* ccc = new C();

    std::cout << "========Should be type A============" << std::endl;
    identify(aaa);
    identify(*aaa);
    std::cout << "========Should be type B============" << std::endl;
    identify(bbb);
    identify(*bbb);
    std::cout << "========Should be type C============" << std::endl;
    identify(ccc);
    identify(*ccc);

    delete aaa;
    delete bbb;
    delete ccc;
    
    return (0);
}