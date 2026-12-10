#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"
#include <iostream>

int main(void) {
    std::cout << "=== 1. Subject Basic Test ===" << std::endl;
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    delete j;
    delete i;

    // const Animal *test = new Animal();

    std::cout << "\n=== 2. Animal Array Test (Half Dog, Half Cat) ===" << std::endl;
    const int size = 6;
    Animal* animals[size];

    for (int idx = 0; idx < size / 2; idx++)
        animals[idx] = new Dog();
    for (int idx = size / 2; idx < size; idx++)
        animals[idx] = new Cat();

    for (int idx = 0; idx < size; idx++) {
        std::cout << "[" << idx << "] " << animals[idx]->getType() << ": ";
        animals[idx]->makeSound();
    }

    for (int idx = 0; idx < size; idx++)
        delete animals[idx];

    std::cout << "\n=== 3. Dog Deep Copy Test ===" << std::endl;
    Dog dog1;
    dog1.getBrain()->setIdea(0, "Chase the mailman");
    dog1.getBrain()->setIdea(1, "Bury the bone");

    Dog dog2(dog1);
    Dog dog3;
    dog3 = dog1;

    dog2.getBrain()->setIdea(0, "Sleep all day");
    dog3.getBrain()->setIdea(0, "Bark at nothing");

    std::cout << "dog1 brain: " << dog1.getBrain() << " | idea[0]: " << dog1.getBrain()->getIdea(0) << std::endl;
    std::cout << "dog2 brain: " << dog2.getBrain() << " | idea[0]: " << dog2.getBrain()->getIdea(0) << std::endl;
    std::cout << "dog3 brain: " << dog3.getBrain() << " | idea[0]: " << dog3.getBrain()->getIdea(0) << std::endl;

    std::cout << "\n=== 4. Cat Deep Copy & Scope Test ===" << std::endl;
    Cat cat1;
    cat1.getBrain()->setIdea(0, "Knock glass off table");
    {
        Cat tmpCat = cat1;
        tmpCat.getBrain()->setIdea(0, "Demand food at 3 AM");
        std::cout << "tmpCat brain: " << tmpCat.getBrain() << " | idea[0]: " << tmpCat.getBrain()->getIdea(0) << std::endl;
    }
    std::cout << "cat1 after tmpCat destroyed | brain: " << cat1.getBrain()
              << " | idea[0]: " << cat1.getBrain()->getIdea(0) << std::endl;

    std::cout << "\n=== 5. Stack Destructors ===" << std::endl;
    return 0;
}
