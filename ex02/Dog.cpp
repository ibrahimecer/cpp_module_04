/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 01:37:27 by iecer             #+#    #+#             */
/*   Updated: 2025/03/18 22:49:55 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal("Dog"), _brain(new Brain())
{
	std::cout << "Dog class's constructor called" << std::endl;
	for(size_t i = 0; i < 100; i++)
		_brain->setIdea(i, "Don't have an idea");
}

Dog::Dog(const Dog& copy) : Animal(copy), _brain(new Brain(*copy._brain))
{
	std::cout << "Dog class's copy constructor called" << std::endl;

}

Dog& Dog::operator=(const Dog& copy)
{
	if(this != &copy)
	{
		delete _brain;
		_brain = new Brain(*copy._brain);
		Animal::operator=(copy);
	}
	return *this;
}

Dog::~Dog()
{
	std::cout << "Dog class's destructor called" << std::endl;
	delete _brain;
}

void Dog::printIdeas()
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

void Dog::makeSound()
{
	std::cout << "Woof Woof" << std::endl;
}

void Dog::setBrain(const Brain& brain)
{
	*_brain = brain;
}

void Dog::setBrainIdea(size_t index, const std::string& idea)
{
	_brain->setIdea(index, idea);
}

std::string const Dog::getBrainIdea(size_t index)
{
	return _brain->getIdea(index);
}

