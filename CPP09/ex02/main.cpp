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
        if (curr > pend_size) {
            curr = pend_size;
        }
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

    std::deque<int> pend;

    if (pairs.size() > 1)
        pend = make_pend(pairs_sorted);
    
    std::deque<int> J = make_order_deque(pend.size());
    
    chain.insert(chain.begin(), pairs_sorted[0].second);

    for (unsigned int i = 0; i < J.size(); i++) {
        int index = J[i] - 1;
        std::deque<int>::iterator chain_bound = std::lower_bound(chain.begin(), chain.end(), pairs_sorted[index].first);
        std::deque<int>::iterator chain_pos = std::lower_bound(chain.begin(), chain_bound, pend[index]);
        int range = std::distance(chain.begin(), chain_pos);
        comparaison += (int)std::ceil(std::log(range + 1) / log(2));
        chain.insert(chain_pos, pend[index]);
    }

    if (odd) {
        std::deque<int>::iterator odd_bound = std::lower_bound(chain.begin(), chain.end(), odd);
        int range = std::distance(chain.begin(), odd_bound);
        comparaison += (int)std::ceil(std::log(range + 1) / std::log(2));
        chain.insert(odd_bound, odd);
    }

    return (chain);
}

int main(int argc, char** argv) {
    
    std::deque<int> my_deque;
    std::vector<int> my_vector;
    clock_t start;
    clock_t end;

    for (int i = 1 ; i < argc; i++) {
        int nb = std::atoi(argv[i]);
        if (nb <= 0) {
            std::cerr << "Error" << std::endl;
            return (1);
        }
        my_deque.push_back(nb);
        my_vector.push_back(nb);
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
    //std::cout << "Number of comparisons: " << comparaison << std::endl;
    //std::cout << "Sorted: " << std::is_sorted(my_deque.begin(), my_deque.end()) << std::endl;
    return (0);
}