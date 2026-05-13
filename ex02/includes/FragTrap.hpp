/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 11:37:58 by assabich          #+#    #+#             */
/*   Updated: 2026/02/06 12:04:18 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FragTRAP_HPP
#define FragTRAP_HPP

#include <iostream>
#include "ClapTrap.hpp"

class   FragTrap : public ClapTrap
{
    public:
    
    FragTrap(void);
    FragTrap(const FragTrap &copy);
    FragTrap(std::string name);
    
    FragTrap &operator=(const FragTrap &copy);

    ~FragTrap(void);
    
    void highFivesGuys(void);
    
    
};

#endif