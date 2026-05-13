/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 19:46:31 by assabich          #+#    #+#             */
/*   Updated: 2026/02/06 16:16:29 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "DiamondTrap.hpp"
#include <iostream>

#include "DiamondTrap.hpp"
#include <iostream>

int main()
{
    DiamondTrap d1("Diamond");
    DiamondTrap d3;
    d3 = d1;

    d1.attack("Monster1");
    d1.takeDamage(25);
    d1.beRepaired(10);
    d1.guardGate();
    d1.highFivesGuys();
    d1.whoAmI();

    d3.attack("Monster3");
    d3.takeDamage(15);
    d3.beRepaired(5);
    d3.guardGate();
    d3.highFivesGuys();
    d3.whoAmI();

    return 0;
}
