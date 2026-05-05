#include <iostream>
#include <deque>
#include <deque>
#include <utility>
#include <cstdlib>
#include <algorithm>

void print_container(std::deque<int> cont) {
    for (unsigned int i = 0 ; i < cont.size(); i++) {
        std::cout << cont[i] << " ";
    }
    std::cout << std::endl;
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

std::deque<int> make_order(unsigned int pend_size) {
    std::deque<int> order;
    unsigned int last = 1; // borne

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

std::deque<int> FJ_algo(std::deque<int> my_deque) {
    
    int odd = 0;
    //if size <= 1, plus besoin de faire de pair et tirer
    if (my_deque.size() <= 1)
        return (my_deque);
    //if size is odd, we keep the last element to insert it at the end
    if (my_deque.size() % 2 == 1) {
        odd = my_deque.back();
        my_deque.pop_back();
    }
    //liste de pairs ou first est main et second et pend
    std::deque<std::pair<int, int> > pairs;
    
    for (unsigned int i = 0; i < my_deque.size(); i++) {
        if (i % 2 == 0) {
            std::pair<int, int> pair;
            pair.first = std::max(my_deque[i], my_deque[i + 1]);
            pair.second = std::min(my_deque[i], my_deque[i + 1]);
            //std::cout << "[" << pair.first << ":" << pair.second << "]" << std::endl;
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

    std::deque<int> pend;

    if (pairs.size() > 1)
        pend = make_pend(pairs_sorted);
    
    std::deque<int> J = make_order(pend.size());
    
    chain.push_front(pairs_sorted[0].second);

    for (unsigned int i = 0; i < J.size(); i++) {
        int index = J[i] - 1;
        std::deque<int>::iterator chain_bound = std::lower_bound(chain.begin(), chain.end(), pairs_sorted[index].first);
        std::deque<int>::iterator chain_pos = std::lower_bound(chain.begin(), chain_bound, pend[index]);
        chain.insert(chain_pos, pend[index]);
    }

    if (odd) {
        std::deque<int>::iterator odd_bound = std::lower_bound(chain.begin(), chain.end(), odd);
        chain.insert(odd_bound, odd);
    }

    // print_container(J);
    // print_container(pend);
    // print_container(chain);

    return (chain);
}

int main(int argc, char** argv) {
    
    std::deque<int> my_deque;

    for (int i = 1 ; i < argc; i++) {
        my_deque.push_back(std::atoi(argv[i]));
    }

    std::cout << "Before: ";

    print_container(my_deque);

    my_deque = FJ_algo(my_deque);

    std::cout << "After: ";

    print_container(my_deque);
    
    return (0);
}