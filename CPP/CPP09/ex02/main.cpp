#include "PmergeMe.hpp"

int comparaison = 0;

void print_container(std::deque<int> cont) {
    std::cout << "[";
    for (unsigned int i = 0 ; i < cont.size(); i++) {
        if (i == cont.size() - 1) {
            std::cout << cont[i] << "]" << std::endl;
            return ;
        }
        std::cout << cont[i] << " ";
    }
}

int F(int n)
{
    int sum = 0;
    for (int k = 1; k <= n; ++k) {
        double value = (3.0 / 4.0) * k;
        sum += static_cast<int>(ceil(log2(value)));
    }
    return sum;
}

std::deque<int> main_maker(std::deque<std::pair<int, int> > pairs) {
    
    std::deque<int> main;
    
    for (unsigned int i = 0; i < pairs.size() ; i++) {
        main.push_back(pairs[i].first);
    }

    return (main);
}

std::deque<int> make_pend(std::deque<std::pair<int, int> > pairs) {
    
    std::deque<int> pend;
    
    for (unsigned int i = 0; i < pairs.size() ; i++) {
        pend.push_back(pairs[i].second);
    }

    return (pend);
}

int jacobsthal(int n) {
    if (n == 0)
        return (0);
    else if (n == 1)
        return (1);
    else
        return (jacobsthal(n - 1) + 2 * jacobsthal(n - 2));
}

std::deque<int> make_order_deque(unsigned int pend_size) {
    std::deque<int> order;
    unsigned int last = 1;

    if (pend_size == 0)
        return (order);

    int n = 3;
    while (n) {
        unsigned int curr = jacobsthal(n);
        if (curr > pend_size)
            curr = pend_size;
        for (unsigned int i = curr; i > last; i--)
            order.push_back(i);
        last = curr;
        if (curr == pend_size)
            break;
        n++;
    }
    return (order);
}

std::deque<int>::iterator binary_insertion(std::deque<int> &chain, int value, int low_index, int high_index) {
    
    int mid_index = (high_index + low_index) / 2;

    if (high_index <= low_index) {
        std::deque<int>::iterator low_bound;
        comparaison++;
        if (value > chain[low_index])
            low_bound = std::upper_bound(chain.begin(), chain.end(), chain[low_index]);
        else
            low_bound = std::lower_bound(chain.begin(), chain.end(), chain[low_index]);
        return (low_bound);
    }
    comparaison++;
    if (value > chain[mid_index])
        return binary_insertion(chain, value, mid_index + 1, high_index);
    return binary_insertion(chain, value, low_index, mid_index - 1);
}

std::deque<int> FJ_algo(std::deque<int> my_deque) {
    
    int odd = 0;

    if (my_deque.size() <= 1)
        return (my_deque);

    if (my_deque.size() % 2 == 1) {
        odd = my_deque.back();
        my_deque.pop_back();
    }

    std::deque<std::pair<int, int> > pairs;
    
    for (unsigned int i = 0; i < my_deque.size(); i++) {
        if (i % 2 == 0) {
            std::pair<int, int> pair;
            pair.first = std::max(my_deque[i], my_deque[i + 1]);
            pair.second = std::min(my_deque[i], my_deque[i + 1]);
            comparaison++;
            pairs.push_back(pair);
        }
    }

    std::deque<int> chain = FJ_algo(main_maker(pairs));
    std::deque<std::pair<int, int> > pairs_sorted;

    for (unsigned int i = 0; i < chain.size(); i++) {
        int value = chain[i];
        for (unsigned int j = 0; j < pairs.size(); j++) {
            if (pairs[j].first == value)
                pairs_sorted.push_back(pairs[j]);
        }
    }

    std::deque<int> pend = make_pend(pairs_sorted);

    if (odd)
        pend.push_back(odd);
    
    std::deque<int> J = make_order_deque(pend.size());
    
    chain.insert(chain.begin(), pairs_sorted[0].second);

    for (unsigned int i = 0; i < J.size(); i++) {
        int index = J[i] - 1;
        std::deque<int>::iterator chain_pos;
        std::deque<int>::iterator chain_bound;
        if (pend[index] == odd) {
            chain_pos = binary_insertion(chain, pend[index], 0, chain.size() - 1);
        }
        else {
            chain_bound = std::lower_bound(chain.begin(), chain.end(), pairs_sorted[index].first);      
            chain_pos = binary_insertion(chain, pend[index], 0, std::distance(chain.begin(), chain_bound) - 1);
        }
        chain.insert(chain_pos, pend[index]);
    }

    return (chain);
}

int check_for_duplicates(std::deque<int> my_deque) {
    while (my_deque.size() > 0) {
        int value = my_deque[0];
        my_deque.pop_front();
        for (unsigned int i = 0; i < my_deque.size(); i++) {
            if (my_deque[i] == value)
                return (1);
        }
    }
    return (0);
}

int main(int argc, char** argv) {
    
    std::deque<int> my_deque;
    std::vector<int> my_vector;
    clock_t start;
    clock_t end;

    if (argc == 1) {
        std::cerr << "This program takes as arguments a sequence of positive integer" << std::endl;
        return (1);
    }

    for (int i = 1 ; i < argc; i++) {
        int nb = std::atoi(argv[i]);
        if (nb <= 0) {
            std::cerr << "Error" << std::endl;
            return (1);
        }
        my_deque.push_back(nb);
        my_vector.push_back(nb);
    }

    if (check_for_duplicates(my_deque)) {
        std::cerr << "Error: duplicates found" << std::endl;
        return (1);
    }

    std::cout << "Before: ";

    print_container(my_deque);

    start = clock();
    my_deque = FJ_algo(my_deque);
    end = clock();
    double exec_t = static_cast<double>(end - start) / CLOCKS_PER_SEC;
    
    std::cout << "After: ";
    
    print_container(my_deque);
    
    std::cout << "Time to process a range of " << argc - 1 << " elements with std::deque : " << std::fixed << exec_t << " seconds" << std::endl;
    
    start = clock();
    my_vector = FJ_algo(my_vector);
    end = clock();
    exec_t = static_cast<double>(end - start) / CLOCKS_PER_SEC;

    std::cout << "Time to process a range of " << argc - 1 << " elements with std::vector : " << std::fixed << exec_t << " seconds" << std::endl;
    
    std::cout << "Number of comparisons: " << comparaison << " | " << F(argc - 1) << std::endl;

    for (unsigned int i = 1; i < my_deque.size(); i++) {
        if (my_deque[i - 1] > my_deque[i]){
            std::cerr << "my_deque not sorted" << std::endl;
            return (1);
        }
    }
    if (static_cast<int>(my_deque.size()) != argc - 1) {
        std::cerr << "my_deque is not complete" << std::endl;
        return (1);
    }

    for (unsigned int i = 1; i < my_vector.size(); i++) {
        if (my_vector[i - 1] > my_vector[i]){
            std::cerr << "my_vector not sorted" << std::endl;
            return (1);
        }
    }
    if (static_cast<int>(my_vector.size()) != argc - 1) {
        std::cerr << "my_vector is not complete" << std::endl;
        return (1);
    }

    std::cout << "Sorted !" << std::endl;
    return (0);
}