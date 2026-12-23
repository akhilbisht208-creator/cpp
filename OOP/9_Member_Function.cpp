#include <iostream>
using namespace std;

class Form {
public:
    string name;
    int age;

  
    Form(string name, int age) {
        this->name = name;
        this->age = age;
    }

    Form(string name) {
        this->name = name;
    }
    // Destructor
    ~Form() {
        cout << "Destructor Called for " << name << endl;
    }

    void display();
};
void Form :: display() {
        cout << "{Name: " << name << "Age: " << age << " }"<< endl;
    }
//:: - Scope Resolution Operator
int main() {

    Form obj1("Golu", 23); 
    Form obj2("Solu"); //Condtructor Overloding
    obj1.display();

   
    return 0;
}
