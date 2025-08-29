/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 02:33:03 by iecer             #+#    #+#             */
/*   Updated: 2025/03/18 03:04:43 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
	{
		std::cout << ".-.-.-.-.-.--.-.-.-.-EXERCISE I.-.-.-.-.-.--.-.-.-.-" << std::endl;
		Animal *i = new Dog();
		Animal *j = new Cat();
		i->makeSound();
		j->makeSound();
		delete i;
		delete j;
	}
	{
		std::cout << ".-.-.-.-.-.--.-.-.-.-EXERCISE II.-.-.-.-.-.--.-.-.-.-" << std::endl;
		Dog a;
		Cat b;
		Brain bdog;
		Brain bcat;
		bdog.setIdea(0, "I'm a dog");
		bdog.setIdea(1, "I love my father");
		bcat.setIdea(0, "I'm a cat");
		bcat.setIdea(1, "Home sweet home");
		a.setBrain(bdog);
		b.setBrain(bcat);
		a.printIdeas();
		b.printIdeas();
	}
	{
		std::cout << ".-.-.-.-.-.--.-.-.-.-EXERCISE III.-.-.-.-.-.--.-.-.-.-" << std::endl;
		Dog dog1;
    	dog1.setBrainIdea(0, "I want to eat bones");
    	dog1.setBrainIdea(1, "I want to play with my master");

    	Dog dog2 = dog1;

    	std::cout << "Dog1's first idea : " << dog1.getBrainIdea(0) << std::endl;
    	std::cout << "Dog1's second idea: " << dog1.getBrainIdea(1) << std::endl;
    	std::cout << "Dog2's first idea : " << dog2.getBrainIdea(0) << std::endl;
    	std::cout << "Dog2's second idea: " << dog2.getBrainIdea(1) << std::endl;


    	dog2.setBrainIdea(0, "I want to sleep");

    	std::cout << "Dog2's first idea (after Dog2 changed) : " << dog2.getBrainIdea(0) << std::endl;
    	std::cout << "Dog2's second idea (after Dog2 changed): " << dog2.getBrainIdea(1) << std::endl;
    	std::cout << "Dog2's third idea (after Dog2 changed) : " << dog2.getBrainIdea(2) << std::endl;
	}
	return 0;
}
