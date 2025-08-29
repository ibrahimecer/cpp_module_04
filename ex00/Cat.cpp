/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer <iecer@student.42kocaeli.com.tr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/17 02:18:11 by iecer             #+#    #+#             */
/*   Updated: 2025/03/17 03:14:46 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal("Cat")
{
    std::cout << "Cat class's constructor called" << std::endl; 
}

Cat::Cat(const Cat& copy) : Animal(copy)
{
    std::cout << "Cat class's copy constructor called" << std::endl;
}

Cat &Cat::operator=(const Cat& copy)
{
    std::cout << "Cat class's copy assigment operator called" << std::endl;
    Animal::operator=(copy);
    return *this;
}

Cat::~Cat()
{
    std::cout << "Cat class's destructor called" << std::endl;
}

void Cat::makeSound()
{
    std::cout << "Meow meow" << std::endl;
}
