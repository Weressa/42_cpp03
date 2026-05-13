/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 19:53:32 by assabich          #+#    #+#             */
/*   Updated: 2026/02/06 11:55:13 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <string>
#include <iostream>

//constructors
ClapTrap::ClapTrap(void) : _hpoints(10), _energy(10), _damage(0)
{
    std::cout << "Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name) : _name(name), _hpoints(10), _energy(10), _damage(0)
{
    std::cout << "Parameter constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &copy)
{
    std::cout << "Copy constructor called" << std::endl;
    ClapTrap::operator=(copy);
}

ClapTrap    &ClapTrap::operator=(const ClapTrap &copy)
{
    if (this != &copy)
    {
        this->_name = copy.getName();
        this->_hpoints = copy.getPoints();
        this->_energy = copy.getEnergy();
        this->_damage = copy.getDamage();
    }
    return (*this);
}
//member functions
void    ClapTrap::attack(const std::string& target)
{
    if (this->_energy > 0 && _hpoints > 0)
    {        
        this->_energy--;
        std::cout << "ClapTrap " << this->_name << " attacks " << target;
        std::cout << " , causing " << this->_damage << " points of damage!" << std::endl;
    }
    else
        std::cout << "ClapTrap " << this->_name << " does not have enough energy " << std::endl;
}

void    ClapTrap::takeDamage(unsigned int amount)
{
    if (this->_hpoints > 0)
    {
        this->_hpoints -= amount;
        std::cout << "ClapTrap " << this->_name << " was attacked";
        std::cout << " , losing " << amount << " hit points!" << std::endl;
    }
    else
        std::cout << "ClapTrap " << this->_name << " died" <<std::endl;
}

void  ClapTrap::beRepaired(unsigned int amount)
{
    if (this->_energy > 0 && this->_hpoints > 0)
    {        
        this->_hpoints += amount;
        this->_energy--;
        std::cout << "ClapTrap " << this->_name << " repairs itself";
        std::cout << " by " << amount << " points!" << std::endl;
    }
    else if (this->_energy <= 0)
        std::cout << "ClapTrap " << this->_name << " does not have enough energy to recover" << std::endl; 
    else
        std::cout << "ClapTrap " << this->_name << " is dead" << std::endl;
}

//getters
std::string ClapTrap::getName(void) const
{
    return (this->_name);
}

int         ClapTrap::getPoints(void) const
{
    return (this->_hpoints);
}

int         ClapTrap::getEnergy(void) const
{
    return (this->_energy);
}

int         ClapTrap::getDamage(void) const
{
    return (this->_damage);
}

//setters
void        ClapTrap::setName(std::string name)
{
    this->_name = name;
}

void        ClapTrap::setPoints(int points)
{
    this->_hpoints = points;
}

void        ClapTrap::setEnergy(int energy)
{
    this->_energy = energy;
}

void        ClapTrap::setDamage(int damage)
{
    this->_damage = damage;
}

//destructor
ClapTrap::~ClapTrap(void)
{
    std::cout << "Destructor called" << std::endl;
}