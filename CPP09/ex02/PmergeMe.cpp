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

    if (pend_size == 0)
        return (order);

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

std::vector<int>::iterator binary_insertion(std::vector<int> &chain, int value, int low_index, int high_index) {
    
    int mid_index = (high_index + low_index) / 2;

    if (high_index <= low_index) {
        std::vector<int>::iterator low_bound;
        if (value > chain[low_index])
            low_bound = std::upper_bound(chain.begin(), chain.end(), chain[low_index]);
        else
            low_bound = std::lower_bound(chain.begin(), chain.end(), chain[low_index]);
        return (low_bound);
    }
    if (value > chain[mid_index])
        return binary_insertion(chain, value, mid_index + 1, high_index);
    return binary_insertion(chain, value, low_index, mid_index - 1);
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

    pend = make_pend(pairs_sorted);

    if (odd)
        pend.push_back(odd);
    
    std::vector<int> J = make_order_vector(pend.size());
    
    chain.insert(chain.begin(), pairs_sorted[0].second);

    for (unsigned int i = 0; i < J.size(); i++) {
        int index = J[i] - 1;
        std::vector<int>::iterator chain_pos;
        std::vector<int>::iterator chain_bound;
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