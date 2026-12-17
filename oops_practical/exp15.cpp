#include <iostream>

using namespace std;

class Animal {
public:
    virtual void makeSound() const {
        cout << "Animal makes a generic sound\n";
    }
    
    virtual ~Animal() {}
};

class Dog : public Animal {
public:
    void makeSound() const override {
        cout << "Dog barks\n";
    }
};

class Cat : public Animal {
public:
    void makeSound() const override {
        cout << "Cat meows\n";
    }
};

int main() {
    Animal genericAnimal;
    Dog myDog;
    Cat myCat;

    Animal* animalPtr;

    animalPtr = &genericAnimal;
    animalPtr->makeSound();

    animalPtr = &myDog;
    animalPtr->makeSound();

    animalPtr = &myCat;
    animalPtr->makeSound();

    return 0;
}