/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 19:46:31 by assabich          #+#    #+#             */
/*   Updated: 2026/02/04 12:24:13 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "includes/FragTrap.hpp"
#include "includes/ScavTrap.hpp"
#include <iostream>

int main(void)
{
    FragTrap    frag("Frag");

    frag.attack("Jack");
    
    frag.highFivesGuys();
    
    return (0);
}