#include "Span.hpp"
#include <iostream>

int main(void) {

    Span sp = Span(5);

    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);

    std::cout << "====Attempt to add new number====" << std::endl;

    try {
        sp.addNumber(100);
    }
    catch (std::exception & e) {
        std::cout << e.what() << std::endl;
    }

    std::cout << "====Shortest and longest span====" << std::endl;

    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;

    std::cout << "============Attempt to find span with less than 2 numbers============" << std::endl;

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

    std::cout << "===========Add a range of iterators=============" << std::endl;

    int list[5] = {6, 3, 17, 9, 11};
    std::vector<int> vect;
    vect.insert(vect.begin(), list, list+5);
    Span test(5);

    test.addRange(vect.begin(), vect.end());

    std::cout << test.shortestSpan() << std::endl;
    std::cout << test.longestSpan() << std::endl;

    std::cout << "===========Add a range of iterators when span is full=============" << std::endl;

    try {
        test.addRange(vect.begin(), vect.end());
    }
    catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }

    return (0);
}

// //`shuf -i 1-100000 -n 100 | tr "\n" " "`

// int main(int argc, char** argv) {
//     Span span(argc - 1);

//     std::vector<int> vect;

//     for (int i = 1; i < argc; i++){
//         vect.push_back(atoi(argv[i]));
//     }

//     span.addRange(vect.begin(), vect.end());

//     std::cout << span.shortestSpan() << std::endl;
//     std::cout << span.longestSpan() << std::endl;
// }