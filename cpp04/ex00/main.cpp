#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int main(void) {
    std::cout << "=== 1. Subject Polymorphism Test ===" << std::endl;
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound();
    j->makeSound();
    meta->makeSound();

    delete meta;
    delete j;
    delete i;

    std::cout << "\n=== 2. WrongAnimal & WrongCat Test ===" << std::endl;
    const WrongAnimal* wrongMeta = new WrongAnimal();
    const WrongAnimal* wrongCat = new WrongCat();
    const WrongCat directWrongCat;

    std::cout << wrongMeta->getType() << std::endl;
    std::cout << wrongCat->getType() << std::endl;
    wrongMeta->makeSound();
    wrongCat->makeSound();
    directWrongCat.makeSound();

    delete wrongMeta;
    delete wrongCat;

    std::cout << "\n=== 3. Reference Polymorphism Test ===" << std::endl;
    Dog refSourceDog;
    Cat refSourceCat;
    WrongCat refSourceWrongCat;

    const Animal& animalRefDog = refSourceDog;
    const Animal& animalRefCat = refSourceCat;
    const WrongAnimal& wrongRefCat = refSourceWrongCat;

    std::cout << animalRefDog.getType() << ": ";
    animalRefDog.makeSound();
    std::cout << animalRefCat.getType() << ": ";
    animalRefCat.makeSound();
    std::cout << wrongRefCat.getType() << ": ";
    wrongRefCat.makeSound();

    std::cout << "\n=== 4. Polymorphic Array Test ===" << std::endl;
    const Animal* zoo[4];
    zoo[0] = new Dog();
    zoo[1] = new Cat();
    zoo[2] = new Dog();
    zoo[3] = new Cat();

    for (int k = 0; k < 4; k++) {
        std::cout << "[" << k << "] " << zoo[k]->getType() << ": ";
        zoo[k]->makeSound();
    }
    for (int k = 0; k < 4; k++)
        delete zoo[k];

    std::cout << "\n=== 5. OCF Tests (Copy & Assignment) ===" << std::endl;
    Animal baseAnimal("Custom");
    Animal copyAnimal(baseAnimal);
    Animal assignedAnimal;
    assignedAnimal = baseAnimal;
    std::cout << copyAnimal.getType() << " / " << assignedAnimal.getType() << std::endl;

    Dog origDog;
    Dog copyDog(origDog);
    Dog assignedDog;
    assignedDog = origDog;
    std::cout << copyDog.getType() << " / " << assignedDog.getType() << std::endl;

    Cat origCat;
    Cat copyCat(origCat);
    Cat assignedCat;
    assignedCat = origCat;
    std::cout << copyCat.getType() << " / " << assignedCat.getType() << std::endl;

    WrongCat origWrongCat;
    WrongCat copyWrongCat(origWrongCat);
    WrongCat assignedWrongCat;
    assignedWrongCat = origWrongCat;
    std::cout << copyWrongCat.getType() << " / " << assignedWrongCat.getType() << std::endl;

    std::cout << "\n=== 6. Stack Destructors ===" << std::endl;
    return 0;
}
