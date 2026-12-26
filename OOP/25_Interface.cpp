// **What is an Interface?**
// An **Interface** is an `Abstract Class` that contains **only `Pure Virtual Functions`** and is used to define a **contract** for derived classes.

// **RULES**
// - Contains `only` Pure Virtual Functions.
// - Cannot create objects.
// - Used to define a `contract`.
// - Supports Multiple Interface Implementation.

// - The parent class declares a function but does not provide its implementation.
// - The derived class must provide its own implementation of that function.
// - The implementation does NOT have to be the same in every derived class.

#include<iostream>
using namespace std;
class Animal {
public:
    virtual void sound() = 0;
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Bark";
    }
};

class Cat : public Animal {
public:
    void sound() override {
        cout << "Meow";
    }
};
