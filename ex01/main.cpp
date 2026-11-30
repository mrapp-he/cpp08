/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 17:03:10 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/10/15 17:34:18 by mrapp-he         ###   ########.fr       */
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

    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;

    std::vector<int> values;
    for (int i = 0; i < 10000; ++i)
        values.push_back(i);

    Span big(10000);
    big.addNumbers(values.begin(), values.end());

    std::cout << big.shortestSpan() << std::endl;
    std::cout << big.longestSpan() << std::endl;

    return (0);
}
