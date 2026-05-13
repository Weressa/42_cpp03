/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 19:55:34 by assabich          #+#    #+#             */
/*   Updated: 2026/02/04 19:40:58 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <iostream>

class   ClapTrap
{
    public:
    //const/dest
    ClapTrap(void);
    ClapTrap(std::string name);
    ClapTrap(const ClapTrap &copy);
    ~ClapTrap();
    
    //member functions
    void        attack(const std::string& target);
    void        takeDamage(unsigned int amount);
    void        beRepaired(unsigned int amount);
    
    //oprators
    ClapTrap    &operator=(const ClapTrap &copy);
    
    //getters
    std::string getName(void) const;
    int         getPoints(void) const;
    int         getEnergy(void) const;
    int         getDamage(void) const;

    //setters
    void        setName(std::string name);
    void        setPoints(int points);
    void        setEnergy(int energy);
    void        setDamage(int damage);

    protected:

    std::string _name;
    int         _hpoints;
    int         _energy;
    int         _damage;
};
#endif