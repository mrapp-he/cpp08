/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 17:50:51 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/12/02 03:04:05 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
# include <list>
# include "MutantStack.hpp"

static void testMutantStack(void)
{
    MutantStack<int> mstack;

    mstack.push(5);
    mstack.push(17);
    std::cout << mstack.top() << '\n';
    mstack.pop();
    std::cout << mstack.size() << '\n';

    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0);

    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();
    ++it;
    --it;
    while (it != ite) {
        std::cout << *it << '\n';
        ++it;
    }

    std::stack<int> stackCopy(mstack);
}

static void testList(void)
{
    std::list<int> mstack;

    mstack.push_back(5);
    mstack.push_back(17);
    std::cout << mstack.back() << '\n';
    mstack.pop_back();
    std::cout << mstack.size() << '\n';

    mstack.push_back(3);
    mstack.push_back(5);
    mstack.push_back(737);
    mstack.push_back(0);

    std::list<int>::iterator it = mstack.begin();
    std::list<int>::iterator ite = mstack.end();
    ++it;
    while (it != ite) {
        std::cout << *it << '\n';
        ++it;
    }
}

int main(void)
{
    testMutantStack();
    std::cout << "---" << '\n';
    testList();
    return (0);
}
