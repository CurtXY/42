#include "PmergeMe.hpp"

void print_container(std::vector<int> cont) {
    for (unsigned int i = 0 ; i < cont.size(); i++) {
        std::cout << cont[i] << " ";
    }
    std::cout << std::endl;
}

std::vector<int> main_maker(std::vector<std::pair<int, int> > pairs) {
    
    std::vector<int> main;
    
    for (unsigned int i = 0; i < pairs.size() ; i++) {
        main.push_back(pairs[i].first);
    }

    return (main);
}

std::vector<int> make_pend(std::vector<std::pair<int, int> > pairs) {
    
    std::vector<int> pend;
    
    for (unsigned int i = 0; i < pairs.size() ; i++) {
        pend.push_back(pairs[i].second);
    }

    return (pend);
}

std::vector<int> make_order_vector(unsigned int pend_size) {
    std::vector<int> order;
    unsigned int last = 1;

    int n = 3;
    while (n) {
        unsigned int curr = jacobsthal(n);
        if (curr > pend_size)
            curr = pend_size;
        for (unsigned int k = curr; k > last; k--)
            order.push_back(k);
        last = curr;
        if (curr == pend_size)
            break;
        n++;
    }
    return (order);
}

std::vector<int> FJ_algo(std::vector<int> my_vector) {
    
    int odd = 0;

    if (my_vector.size() <= 1)
        return (my_vector);

    if (my_vector.size() % 2 == 1) {
        odd = my_vector.back();
        my_vector.pop_back();
    }
    
    std::vector<std::pair<int, int> > pairs;
    
    for (unsigned int i = 0; i < my_vector.size(); i++) {
        if (i % 2 == 0) {
            std::pair<int, int> pair;
            pair.first = std::max(my_vector[i], my_vector[i + 1]);
            pair.second = std::min(my_vector[i], my_vector[i + 1]);
            pairs.push_back(pair);
        }
    }

    std::vector<int> chain = FJ_algo(main_maker(pairs));
    std::vector<std::pair<int, int> > pairs_sorted;

    for (unsigned int i = 0; i < chain.size(); i++) {
        int value = chain[i];
        for (unsigned int j = 0; j < pairs.size(); j++) {
            if (pairs[j].first == value)
                pairs_sorted.push_back(pairs[j]);
        }
    }

    std::vector<int> pend;

    if (pairs.size() > 1)
        pend = make_pend(pairs_sorted);
    
    std::vector<int> J = make_order_vector(pend.size());
    
    chain.insert(chain.begin(), pairs_sorted[0].second);

    for (unsigned int i = 0; i < J.size(); i++) {
        int index = J[i] - 1;
        std::vector<int>::iterator chain_bound = std::lower_bound(chain.begin(), chain.end(), pairs_sorted[index].first);
        std::vector<int>::iterator chain_pos = std::lower_bound(chain.begin(), chain_bound, pend[index]);
        chain.insert(chain_pos, pend[index]);
    }

    if (odd) {
        std::vector<int>::iterator odd_bound = std::lower_bound(chain.begin(), chain.end(), odd);
        chain.insert(odd_bound, odd);
    }

    return (chain);
}