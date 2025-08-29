/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer <iecer@student.42kocaeli.com.tr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/17 02:34:07 by iecer             #+#    #+#             */
/*   Updated: 2025/03/17 03:14:52 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal("Dog")
{
    std::cout << "Dog class's constructor called" << std::endl;
}

Dog::Dog(const Dog& copy) : Animal(copy)
{
    std::cout << "Dog class's copy constructor called" << std::endl;
}

Dog& Dog::operator=(const Dog& copy)
{
    std::cout << "Dog class's copy assigment operator called" << std::endl;
    Animal::operator=(copy);
    return *this;
}

Dog::~Dog()
{
    std::cout << "Dog class's destructor called" << std::endl;
}

void Dog::makeSound()
{
    std::cout << "Woof woof" << std::endl;
}