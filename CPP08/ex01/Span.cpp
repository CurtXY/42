#include "Span.hpp"

Span::Span(): _max_size(0), _curr_size(0) {}

Span::Span( Span const & other) {
    if (this != &other) {
        _span = other._span;
        _max_size = other._max_size;
        _curr_size = other._curr_size;
    }
}

Span & Span::operator=( Span const & other) {
    if (this != &other) {
        _span = other._span;
        _max_size = other._max_size;
        _curr_size = other._curr_size;
    }
    return (*this);
}

Span::~Span() {}

Span::Span( unsigned int size): _max_size(size), _curr_size(0) {}

void Span::addNumber( int num) {
    if (_curr_size < _max_size) {
        _span.push_back(num);
        _curr_size++;
    }
    else
        throw std::exception();
}

void Span::addRange( std::vector<int>::iterator begin, std::vector<int>::iterator end) {
    for (std::vector<int>::iterator b = begin ; b != end ; b++) {
        addNumber(*b);
    }
}

int Span::shortestSpan() {

    if (_curr_size < 2) {
        throw std::exception();
    }

    std::vector<int>::iterator i;
    std::vector<int>::iterator end = _span.end();

    int short_span = -1;

    sort(_span.begin(), end);

    for ( i  = _span.begin() ; i != end - 1 ; i++) {
        int span = *(i + 1) - *i;
        if (span < short_span || short_span == -1) {
            short_span = span;
        }
    }
    return (short_span);
}

int Span::longestSpan() {
    if (_curr_size < 2) {
        throw std::exception();
    }
    sort(_span.begin(), _span.end());
    return (*(_span.end() - 1) - *(_span.begin()));
}