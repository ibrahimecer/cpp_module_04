/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 01:16:14 by iecer             #+#    #+#             */
/*   Updated: 2025/03/18 22:49:27 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal("Cat"), _brain(new Brain())
{
	std::cout << "Cat class's constructor called" << std::endl;
	for(size_t i = 0; i < 100; i++)
		_brain->setIdea(i,"Don't have an idea");
}

Cat::Cat(const Cat& copy) : Animal(copy), _brain(new Brain(*copy._brain))
{
	std::cout << "Cat class's copy constructor called" << std::endl;
}

Cat& Cat::operator=(const Cat& copy)
{
	if(this != &copy)
	{
		delete _brain;
		_brain = new Brain(*copy._brain);
		Animal::operator=(copy);
	}
	return *this;
}

Cat::~Cat()
{
	std::cout << "Cat class's destructor called" << std::endl;
	delete _brain;
}

void Cat::setBrain(const Brain& brain)
{
	*_brain = brain;
}

void Cat::makeSound()
{
	std::cout << "Meow Meow" << std::endl;
}

void Cat::printIdeas()
{
	if(_brain->getIdea(0) != "Don't have an idea")
	{
		size_t i = 0;
		while(i < 100 && (_brain->getIdea(i) != "Don't have an idea"))
		{
			std::cout << _brain->getIdea(i) << std::endl;
			i++;
		}
	}
	else
		std::cerr << "Cat has not an idea" << std::endl;
}

std::string const Cat::getBrainIdea(size_t index)
{
	return _brain->getIdea(index);
}
void Cat::setBrainIdea(size_t index, const std::string& idea)
{
	_brain->setIdea(index, idea);
}

