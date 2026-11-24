/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 10:29:10 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/29 10:04:31 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"
#include <iostream>
#include <list>

int main(void)
{
    std::cout << "================MutantStack==============" << std::endl;

    MutantStack<int> mstack;

    mstack.push(5);
    mstack.push(17);

    MutantStack<int> test;

    test = mstack;
    
    std::cout << mstack.empty() << " <-- empty()" << std::endl;
    
    std::cout << mstack.top() << " <-- top()" << std::endl;
    
    mstack.pop();
    
    std::cout << mstack.size() << " <-- size()" << std::endl;
    
    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0);
    
    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();
    
    ++it;
    --it;
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }

    std::cout << "===============std::list===============" << std::endl;
    
    std::list<int> list;

    list.push_back(5);
    list.push_back(17);
    
    std::cout << list.empty() << " <-- empty()" << std::endl;

    std::cout << list.back() << " <-- top()" << std::endl;
    
    list.pop_back();
    
    std::cout << list.size() << " <-- size()" << std::endl;
    
    list.push_back(3);
    list.push_back(5);
    list.push_back(737);
    list.push_back(0);
    
    std::list<int>::iterator ita = list.begin();
    std::list<int>::iterator itz = list.end();
    
    ++ita;
    --ita;
    while (ita != itz)
    {
        std::cout << *ita << std::endl;
        ++ita;
    }

    std::cout << "================MutantStack with strings==============" << std::endl;

    MutantStack<std::string> mstack_s;

    mstack_s.push("Salut");
    mstack_s.push("Hello");

    MutantStack<std::string> test_s;

    test_s = mstack_s;
    
    std::cout << mstack_s.empty() << " <-- empty()" << std::endl;
    
    std::cout << mstack_s.top() << " <-- top()" << std::endl;
    
    mstack_s.pop();
    
    std::cout << mstack_s.size() << " <-- size()" << std::endl;
    
    mstack_s.push("Hallo");
    mstack_s.push("Hi");
    mstack_s.push("Bonjour");
    mstack_s.push("Yo");
    
    MutantStack<std::string>::iterator it_s = mstack_s.begin();
    MutantStack<std::string>::iterator ite_s = mstack_s.end();
    
    ++it_s;
    --it_s;
    while (it_s != ite_s)
    {
        std::cout << *it_s << std::endl;
        ++it_s;
    }

    return 0;
}