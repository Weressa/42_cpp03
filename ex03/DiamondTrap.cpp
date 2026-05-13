/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 12:27:22 by assabich          #+#    #+#             */
/*   Updated: 2026/02/06 12:53:03 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(void) : ClapTrap(), ScavTrap(), FragTrap(), _name("DiamondTrap")
{
    std::cout << "DiamondTrap default constructor called" << std::endl;
    _hpoints = FragTrap::_hpoints;
    _energy = ScavTrap::_energy;
    _damage = FragTrap::_damage;
}

DiamondTrap::DiamondTrap(std::string name) : ClapTrap(name + "_clap_name"), ScavTrap(), FragTrap(), _name(name)
{
    std::cout << "DiamondTrap parameter constructor called" << std::endl;
    _hpoints = FragTrap::_hpoints;
    _energy = ScavTrap::_energy;
    _damage = FragTrap::_damage;
}

DiamondTrap::DiamondTrap(const DiamondTrap &copy) : ClapTrap(copy), ScavTrap(copy), FragTrap(copy), _name(copy._name)
{
    std::cout << "DiamondTrap copy constructor called" << std::endl;
    _hpoints = copy._hpoints;
    _energy = copy._energy;
    _damage = copy._damage;
}
DiamondTrap &DiamondTrap::operator=(const DiamondTrap &copy)
{
    if (this != &copy)
    {
        ClapTrap::operator=(copy);
        _name = copy._name;
        _hpoints = copy._hpoints;
        _energy = copy._energy;
        _damage = copy._damage;
    }
    return (*this);
}

DiamondTrap::~DiamondTrap(void)
{
    std::cout << "DiamondTrap destructor called" << std::endl;        
}

void    DiamondTrap::whoAmI()
{
    std::cout << "DiamondTrap name: " << _name << ", ClapTrap name: " << ClapTrap::_name << std::endl;        
}
