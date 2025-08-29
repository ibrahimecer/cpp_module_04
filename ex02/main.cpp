/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 02:33:03 by iecer             #+#    #+#             */
/*   Updated: 2025/03/18 22:54:21 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
	{
		std::cout << ".-.-.-.-.-.--.-.-.-.-EXERCISE I.-.-.-.-.-.--.-.-.-.-" << std::endl;
		Animal *dog = new Dog();
		Animal *cat = new Cat();
		dog->setType("Kangal");
		cat->setType("Tekir");
		std::cout << dog->getType() << " : ";
		dog->makeSound();
		std::cout << cat->getType() << " : ";
		cat->makeSound();
		delete dog;
		delete cat;
	}
	return 0;
}
