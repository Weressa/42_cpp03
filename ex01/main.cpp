/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 19:46:31 by assabich          #+#    #+#             */
/*   Updated: 2026/02/06 16:14:57 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int main()
{
    ScavTrap s1("Guardian");
    ScavTrap s3;
    s3 = s1;

    s1.attack("Intruder");
    s1.takeDamage(20);
    s1.beRepaired(10);
    s1.guardGate();

    s3.attack("Intruder3");
    s3.takeDamage(15);
    s3.beRepaired(5);
    s3.guardGate();
    return 0;
}
