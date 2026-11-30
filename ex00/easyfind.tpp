/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.tpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 15:29:18 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/10/15 15:43:58 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

template <typename T>
typename T::const_iterator easyfind(const T& c, int value) {
    typename T::const_iterator it = std::find(c.begin(), c.end(), value);

    if (it == c.end())
        throw std::out_of_range("Value not found");
    return (it);
}
