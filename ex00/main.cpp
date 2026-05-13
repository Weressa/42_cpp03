/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 19:46:31 by assabich          #+#    #+#             */
/*   Updated: 2026/02/06 16:13:41 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>

#include "ClapTrap.hpp"
#include <iostream>

int main()
{
    ClapTrap a("Alpha");
    ClapTrap b(a);
    ClapTrap c;
    c = a;

    a.attack("b");
    b.takeDamage(5);
    b.beRepaired(3);

    b.attack("c");
    c.takeDamage(15);
    c.beRepaired(10);

    c.attack("a");
    a.takeDamage(20);
    a.beRepaired(5);

    std::cout << std::endl;
    return 0;
}
