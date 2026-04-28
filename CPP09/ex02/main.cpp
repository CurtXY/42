#include <iostream>
#include <vector>
#include <cstdlib>


void FJ_algo(std::vector<int>& my_vect, int pair_size) {
    int nb_pairs = my_vect.size() / pair_size;
    for (int i)
}

int main(int argc, char** argv) {
    
    std::vector<int> my_vect;

    for (int i = 1 ; i < argc; i++) {
        my_vect.push_back(std::atoi(argv[i]));
    }

    std::cout << "Before: ";

    for (unsigned int i = 0 ; i < my_vect.size(); i++) {
        std::cout << my_vect[i] << " ";
    }
    std::cout << std::endl;

    FJ_algo(my_vect, 2);
    
    return (0);
}