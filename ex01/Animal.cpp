/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 00:19:01 by iecer             #+#    #+#             */
/*   Updated: 2025/03/18 00:19:37 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
{
    type = "Animal";
    std::cout << "Animal class's constructor called" << std::endl;
}

Animal::Animal(std::string species)
{
    type = species;
    std::cout << "Animal class's name constructor called" << std::endl;
}

Animal::Animal(const Animal& copy)
{
    std::cout << "Animal class's copy constructor called" << std::endl;
    this->type = copy.type;
}

Animal &Animal::operator=(const Animal& copy)
{
    std::cout << "Animal class's copy assigment operator called" << std::endl;
    if(this != &copy)
        this->type = copy.type;
    return *this;
}

Animal::~Animal()
{
    std::cout << "Animal class's destructor called" << std::endl;
}

std::string const &Animal::getType()
{
    return type;
}

void Animal::setType(std::string species)
{
    type = species;
}

void Animal::makeSound()
{
    std::cout << "Animal makes a generic sound" << std::endl;
}
