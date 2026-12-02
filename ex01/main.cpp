/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 17:03:10 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/12/02 02:49:43 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <vector>
#include "Span.hpp"

int main(void) {
    Span sp(5);

    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);

    std::cout << sp.shortestSpan() << '\n';
    std::cout << sp.longestSpan() << '\n';

    try {
        sp.addNumber(42);
        std::cout << "Full span exception not thrown\n";
    }
    catch (const std::exception& e) {
        std::cout << e.what() << '\n';
    }

    Span empty(3);
    Span single(3);
    single.addNumber(42);

    try {
        empty.shortestSpan();
    }
    catch (const std::exception& e) {
        std::cout << e.what() << '\n';
    }

    try {
        single.longestSpan();
    }
    catch (const std::exception& e) {
        std::cout << e.what() << '\n';
    }

    std::vector<int> values;
    for (int i = 0; i < 10000; ++i)
        values.push_back(i);

    Span big(10000);
    big.addNumbers(values.begin(), values.end());

    std::cout << big.shortestSpan() << '\n';
    std::cout << big.longestSpan() << '\n';

    return (0);
}
