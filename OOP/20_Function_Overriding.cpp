#include<iostream>
using namespace std;

class Animal{
    public:
    void sound(){
        cout<<"Animal sound !!";
    }
};
class Dog : public Animal{
public:
    void sound(){
        cout<<"Dog Sound : Bow Bow !!";
    }
};
class cat : public Animal{
     public:
    void sound(){
        cout<<"Cat Sound : Meow Meow!!";
    }
};

int main() {
    Animal *obj= new Dog;
    obj->sound();
    // We use the virtual keyword to achieve runtime polymorphism and enable dynamic function binding."
    // For example, if an Animal pointer points to a Dog object, it executes the Dog's sound function instead of the Animal's sound function."
    return 0;
}
// - Default: Static binding.
// - Using virtual: Dynamic binding.
// - Purpose: Runtime polymorphism.

// ***********Function OverRiding = Child class provides its own implementation of a parent class function.
// **RULES**
// - Parent and Child classes are required.
// - Function name must be the same.
// - Parameters must be the same.
// - Achieved through inheritance.