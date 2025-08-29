/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer <iecer@student.42kocaeli.com.tr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/17 03:53:48 by iecer             #+#    #+#             */
/*   Updated: 2025/03/17 04:08:18 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main(void)
{
    {
        std::cout << "----------====EXERCISE I====----------\n" << std::endl;

        Dog wolf;
        Cat persianCat;

        wolf.makeSound();
        persianCat.makeSound();
    }

    {
        std::cout << "\n----------====EXERCISE II====---------\n" << std::endl;

        Animal *meta = new Animal();
        Animal *dog = new Dog();
        Animal *cat = new Cat();

        std::cout << dog->getType() << std::endl;
        std::cout << cat->getType() << std::endl;

        cat->makeSound(); // Expected: Cat sound
        dog->makeSound(); // Expected: Dog sound
        meta->makeSound(); // Expected: Generic animal sound

        delete meta;
        delete dog;
        delete cat;
    }

    {
        std::cout << "\n----------====EXERCISE III====---------\n" << std::endl;

        WrongAnimal *wrongMeta = new WrongAnimal();
        WrongAnimal *wrongCat = new WrongCat();

        std::cout << wrongCat->getType() << std::endl;

        wrongCat->makeSound(); // Expected: WrongAnimal sound
        wrongMeta->makeSound(); // Expected: WrongAnimal sound

        delete wrongMeta;
        delete wrongCat;
    }

    return 0;
}