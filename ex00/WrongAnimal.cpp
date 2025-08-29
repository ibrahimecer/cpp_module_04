/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer <iecer@student.42kocaeli.com.tr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/17 03:20:20 by iecer             #+#    #+#             */
/*   Updated: 2025/03/17 03:32:54 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : type("Wrong Animal")
{
    std::cout << "WrongAnimal class's constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(std::string species) : type(species)
{
    std::cout << "WrongAnimal class's name constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& copy)
{
    std::cout << "WrongAnimal class's copy constructor called" << std::endl;
    this->type = copy.type;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& copy)
{
    std::cout << "WrongAnimal class's copy assigment operator called" << std::endl;
    if(this != &copy)
        this->type = copy.type;
    return *this;
}

WrongAnimal::~WrongAnimal()
{
    std::cout << "WrongAnimal class's destructor called" << std::endl;
}

void WrongAnimal::setType(std::string species)
{
    type = species;
}

std::string const WrongAnimal::getType()
{
    return type;
}

void WrongAnimal::makeSound()
{
    std::cout << "WrongAnimal makes a generic sound" << std::endl;
}