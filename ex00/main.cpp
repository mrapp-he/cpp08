/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 15:29:51 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/12/02 02:49:40 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>
#include "easyfind.hpp"

int main(void)
{
    std::vector<int> numbers;
    numbers.push_back(1);
    numbers.push_back(3);
    numbers.push_back(5);
    numbers.push_back(7);
    numbers.push_back(9);

    try {
        std::vector<int>::const_iterator found = easyfind(numbers, 7);
        std::cout << "Found value: " << *found << '\n';
    }
    catch (const std::exception& e) {
        std::cout << e.what() << '\n';
    }

    try {
        std::vector<int>::const_iterator found = easyfind(numbers, 4);
        std::cout << "Found value: " << *found << '\n';
    }
    catch (const std::exception& e) {
        std::cout << e.what() << '\n';
    }

    try {
        std::vector<int> empty;
        std::vector<int>::const_iterator found = easyfind(empty, 1);
        std::cout << "Found value: " << *found << '\n';
    }
    catch (const std::exception& e) {
        std::cout << e.what() << '\n';
    }

    return (0);
}
