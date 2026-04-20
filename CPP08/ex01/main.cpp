#include "Span.hpp"
#include <iostream>

int main(void) {

    Span sp = Span(5);

    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    try {
        sp.addNumber(100);
    }
    catch (std::exception & e) {
        std::cout << e.what() << std::endl;
    }

    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;

    std::cout << "========================" << std::endl;

    Span s = Span(1);

    try {
        std::cout << s.shortestSpan() << std::endl;
    }
    catch (std::exception & e) {
        std::cout << e.what() << std::endl;
    }
    s.addNumber(3);
    try {
        std::cout << s.longestSpan() << std::endl;
    }
    catch (std::exception & e) {
        std::cout << e.what() << std::endl;
    }

    std::cout << "========================" << std::endl;

    int list[5] = {6, 3, 17, 9, 11};
    std::vector<int> vect;
    vect.insert(vect.begin(), list, list+5);
    Span test(5);

    test.addRange(vect.begin(), vect.end());


    return (0);
}