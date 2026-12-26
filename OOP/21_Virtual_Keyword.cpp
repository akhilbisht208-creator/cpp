#include<iostream>
using namespace std;

class Animal{
    public:
    virtual void sound(){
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
    // ****PURPOSE OF USING VURTUAL***
    // - Default: Static binding.
    // - Using virtual: Dynamic binding.
    // - Purpose: Runtime polymorphism.
    // We use the virtual keyword to achieve runtime polymorphism and enable dynamic function binding."
    // For example, if an Animal pointer points to a Dog object, it executes the Dog's sound function instead of the Animal's sound function."
    return 0;
}
