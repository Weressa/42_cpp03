/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 11:58:48 by assabich          #+#    #+#             */
/*   Updated: 2026/02/06 12:09:08 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"
#include "ClapTrap.hpp"

FragTrap::FragTrap(void)
{
    std::cout << "FragTrap default constructor called" << std::endl;
    _hpoints = 100;
    _energy = 100;
    _damage = 30;
}

FragTrap::FragTrap(const FragTrap &copy) : ClapTrap(copy)
{
    std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    std::cout << "FragTrap constructor called" << std::endl;
    _hpoints = 100;
    _energy = 100;
    _damage = 30;
}

FragTrap &FragTrap::operator=(const FragTrap &copy)
{
    if (this != &copy)
        ClapTrap::operator=(copy);
    return (*this);
}

FragTrap::~FragTrap(void)
{
    std::cout << "FragTrap destructor called" << std::endl;
}
    
void    FragTrap::highFivesGuys(void)
{
    std::cout << "Positive high-five request" << std::endl;
}
