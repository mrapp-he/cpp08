/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 16:39:16 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/12/02 02:49:46 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span(void) : _n(0) {}

Span::Span(unsigned int n) : _n(n) {}

Span::Span(const Span& other) : _n(other._n), _numbers(other._numbers) {}

Span::~Span(void) {}

Span& Span::operator=(const Span& other) {
    if (this != &other) {
        _n = other._n;
        _numbers = other._numbers;
    }
    return (*this);
}

void Span::addNumber(int value) {
    if (this->_numbers.size() == this->_n)
		throw FullSpanException();
	this->_numbers.insert(value);
}

int Span::shortestSpan(void) const {
    if (this->_numbers.size() < 2)
        throw NoSpanException();

    std::multiset<int>::const_iterator prevIt = this->_numbers.begin();
    std::multiset<int>::const_iterator it = prevIt;
    ++it;

    int shortest = *it - *prevIt;
    ++prevIt;
    ++it;

    while (it != this->_numbers.end()) {
        int diff = *it - *prevIt;

        if (diff < shortest)
            shortest = diff;
        ++prevIt;
        ++it;
    }
    return (shortest);
}

int Span::longestSpan(void) const {
	if (this->_numbers.size() < 2)
		throw NoSpanException();
    return (*--this->_numbers.end() - *this->_numbers.begin());
}

const char* Span::FullSpanException::what() const throw() {
    return ("Span is full");
}

const char* Span::NoSpanException::what() const throw() {
    return ("No span can be found");
}
