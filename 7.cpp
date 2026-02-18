#include <iostream>
using namespace std;

class Animal {
public:
    virtual void makeSound() = 0;  // Pure virtual function
};

class Dog : public Animal {
public:
    void makeSound() override {
        cout << "Dog says: Woof Woof" << endl;
    }
};

class Cat : public Animal {
public:
    void makeSound() override {
        cout << "Cat says: Meow Meow" << endl;
    }
};

int main() {
    Animal* a1;
    Animal* a2;

    Dog d;
    Cat c;

    a1 = &d;
    a2 = &c;

    a1->makeSound();
    a2->makeSound();

    return 0;
}
