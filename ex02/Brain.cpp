/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 00:04:51 by iecer             #+#    #+#             */
/*   Updated: 2025/03/18 02:41:12 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain class's constructor called" << std::endl;
	for(size_t i = 0; i < 100; i++)
		_ideas[i] = "Don't have an idea";
}

Brain::Brain(const Brain& copy)
{
	std::cout << "Brain class's copy constructor called" << std::endl;
	*this = copy;
}

Brain& Brain::operator=(const Brain& copy)
{
	if(this != &copy)
	{
		for(size_t i = 0; i < 100; i++)
			_ideas[i] = copy._ideas[i];
	}
	return *this;
}

Brain::~Brain()
{
	std::cout << "Brain class's destructor called" << std::endl;
}

void Brain::setIdea(size_t index, const std::string idea)
{
	if (index >= 100)
	{
		std::cerr << "Index is larger than size of the array" << std::endl;
		return ;
	}
	_ideas[index] = idea;
}

std::string const Brain::getIdea(size_t index)
{
	if (index >= 100)
		 return ("Index is larger than size of the array") ;
	return (_ideas[index]);
}
