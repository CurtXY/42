#include <iostream>
#include <deque>
#include <deque>
#include <utility>
#include <cstdlib>


std::deque<int> FJ_algo(std::deque<int>& my_deque) {
    // 1 : make pairs
    std::deque<int> main;
    std::deque<int> new_main;
    std::deque<int> pend;

    for (unsigned int i = 0; i < my_deque.size(); i++) {
        
        if (i == my_deque.size() - 1 && i % 2 == 0) {
            pend.push_back(my_deque[i]);
        }
        else if (i % 2 == 0) {
            main.push_back(std::max(my_deque[i], my_deque[i + 1]));
            pend.push_back(std::min(my_deque[i], my_deque[i + 1]));
        }
    }

    for (unsigned int i = 0 ; i < main.size(); i++) {
        std::cout << main[i] << " ";
    }
    std::cout << "<-- main" << std::endl;

    for (unsigned int i = 0 ; i < pend.size(); i++) {
        std::cout << pend[i] << " ";
    }
    std::cout << "<-- pend" << std::endl;


    if (main.size() > 1) {
        new_main = FJ_algo(main);
        for (unsigned int i = 0 ; i < new_main.size(); i++) {
            std::cout << new_main[i] << " ";
        }
        std::cout << "<-- new main" << std::endl;
    }
    // rearrange pend if new_main has modifications
    main.push_front(pend[0]);

    return (new_main);
    // 2 : sort the pairs ()
    // 2bis : recurse to form bigger pairs
    // 3 : create the main and the pend
    // 4 : insert elements from pend to the main
}

int main(int argc, char** argv) {
    
    std::deque<int> my_deque;

    for (int i = 1 ; i < argc; i++) {
        my_deque.push_back(std::atoi(argv[i]));
    }

    std::cout << "Before: ";

    for (unsigned int i = 0 ; i < my_deque.size(); i++) {
        std::cout << my_deque[i] << " ";
    }
    std::cout << std::endl;

    FJ_algo(my_deque);

    // for (unsigned int i = 0 ; i < my_deque.size(); i++) {
    //     std::cout << my_deque[i] << " ";
    // }
    // std::cout << std::endl;
    
    return (0);
}