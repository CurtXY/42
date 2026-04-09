/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 13:11:36 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/07 15:26:30 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include <cstdlib>
#include <ctime>
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base() {
    std::cout << "Base destroyed" << std::endl;
}

Base* generate(void) {
    int random;
    
    srand(time(0));

    random = rand() % 3;
    switch (random)
    {
        case 0:
            return (new A());
        
        case 1:
            return (new B());
        
        case 2:
            return (new C());
        default:
            break;
    }
    return (NULL);
}

void identify(Base* p) {
    Base* aaa = dynamic_cast<A*>(p);
    
    if (aaa)
    {
        std::cout << "type: class A" << std::endl;
        return ;
    }

    Base* bbb = dynamic_cast<B*>(p);
    
    if (bbb)
    {
        std::cout << "type: class B" << std::endl;
        return ;
    }

    Base* ccc = dynamic_cast<C*>(p);
    
    if (ccc)
    {
        std::cout << "type: class C" << std::endl;
        return ;
    }
}

void identify(Base& p) {
    try 
    {
        Base& aaa = dynamic_cast<A&>(p);
        std::cout << "type: class A ; " << &aaa << std::endl;
        return ;
    }
    catch (std::exception & e)
    {
        try 
        {
            Base& bbb = dynamic_cast<B&>(p);
            std::cout << "type: class B ; " << &bbb << std::endl;
            return ;
        }
        catch (std::exception & e)
        {
            try
            {
                Base& ccc = dynamic_cast<C&>(p);
                std::cout << "type: class C ; " << &ccc << std::endl;
                return ;
            }
            catch (std::exception & e)
            {
                return ;
            }
        }
    }
}