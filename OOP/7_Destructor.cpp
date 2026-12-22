
#include <iostream>
using namespace std;

class Form {
public:
    string name;
    int age;

    // Constructor
    Form(string name, int age) {
        cout << "Constructor Called!" << endl;
        this->name = name;
        this->age = age;
    }

    // Destructor
    ~Form() {
        cout << "Destructor Called for " << name << endl;
    }

    void display() {
        cout << "{Name: " << name << "Age: " << age << " }"<< endl;
      
    }
};

int main() {

    Form obj1("Golu", 23); //static
    obj1.display();

    Form *obj2 = new Form("Molu", 22);  //Dynamic
    obj2->display();
    delete obj2;
    return 0;
}
