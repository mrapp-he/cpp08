/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 16:23:18 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/10/15 16:36:40 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

# include <set>
# include <stdexcept>

class Span {
    private:
        unsigned int _n;
        std::multiset<int> _numbers;
    public:
        Span(void);
        Span(unsigned int n);
        Span(const Span& other);
        Span& operator=(const Span& other);
        ~Span(void);
        void addNumber(int value);
		int shortestSpan(void) const;
		int longestSpan(void) const;
        template <typename T>
        void addNumbers(T begin, T end) {
            while (begin != end) {
                addNumber(*begin);
                ++begin;
            }
        }

        class FullSpanException : public std::exception {
            public:
                virtual const char* what() const throw();
        };

        class NoSpanException : public std::exception {
            public:
                virtual const char* what() const throw();
        };
};

#endif
