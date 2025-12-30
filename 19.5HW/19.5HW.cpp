#include <iostream>
using namespace std;

class Animal {
public:
    virtual void Voice() {
        cout << "Animal sound" << endl;
    }

    virtual ~Animal() {}
};

class Dog : public Animal {
public:
    void Voice() override {
        cout << "Woof!" << endl;
    }
};

class Cat : public Animal {
public:
    void Voice() override {
        cout << "Meow!" << endl;
    }
};

class Cow : public Animal {
public:
    void Voice() override {
        cout << "Moo!" << endl;
    }
};

int main() {
    Animal* animals[3];

    animals[0] = new Dog();
    animals[1] = new Cat();
    animals[2] = new Cow();

    for (int i = 0; i < 3; i++) {
        animals[i]->Voice();
    }

    for (int i = 0; i < 3; i++) {
        delete animals[i];
    }

    return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu
