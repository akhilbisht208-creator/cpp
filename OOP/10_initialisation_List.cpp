#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    Student(string n, int a): name(n),age(a){

    }

    void display() {
        cout << name << endl;
        cout << age << endl;
    }
};

int main() {
    Student s1("Akhil", 18);
    s1.display();
}

/*
Student(string n, int a) : name(n), age(a)
- Student → Constructor name.
- string n, int a → Constructor parameters.
- : → Starts the initializer list.
- name(n) → Initializes name using n.
- age(a) → Initializes age using a.
-The initializer list initializes members directly rather than assigning values to them inside the constructor body.*/

// ---Why do we need Initializer Lists?
// 1. Better initialization = It directly initializes data members.
// 2. Required for certain members = For example, const variables and reference variables must be initialized 
// through an initializer list (or another valid initialization mechanism).

// 3. Required for members without default constructors = If a member object cannot be default-constructed, 
// you must initialize it appropriately.