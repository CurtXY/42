/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 09:41:15 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/20 14:17:04 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

#include <stack>
#include <iterator>

template <typename T> class MutantStack : public std::stack<T, std::deque<T> > {

    public:

        MutantStack();
        MutantStack( MutantStack const & other);
        MutantStack & operator=( MutantStack const & other);
        virtual ~MutantStack();

        typedef typename std::stack<T>::container_type::iterator iterator;
        iterator begin();
        iterator end();
};

template <typename T> MutantStack<T>::MutantStack() {}

template <typename T> MutantStack<T>::MutantStack( MutantStack<T> const & other) {
    this->c = other.c;
}

template <typename T> MutantStack<T> & MutantStack<T>::operator=( MutantStack<T> const & other) {
    if (this != &other) {
        this->c = other.c;
    }
    return (*this);
}

template <typename T> MutantStack<T>::~MutantStack() {}

template <typename T> typename MutantStack<T>::iterator MutantStack<T>::begin() {
    return (this->c.begin());
}

template <typename T> typename MutantStack<T>::iterator MutantStack<T>::end() {
    return (this->c.end());
}

#endif