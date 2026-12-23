
#include <iostream>
using namespace std;

class Form {
private:
    string name;
    int age;

public:

    // Default Constructor
    Form() {
        name = "";
        age = 0;
    }

    // Parameterized Constructor
    // Used to initialize private data members when an object is created.
    Form(string name, int age) {
        this->name = name;
        this->age = age;
    }

    string GetName() {
        return name;  // Returns the private name
    }

    int GetAge() {
        return age;   // Returns the private age
    }

    int SetAge(int age){
        this->age=age;
    }
    
};

int main() {
    Form obj1("Golu", 23);
    Form obj2("Molu", 233);
    Form obj3(obj1);
    obj3.SetAge(3);
    
    
    cout << "{ Name : " << obj1.GetName()
         << " , Age : " << obj1.GetAge()
         << " }" << endl;

    return 0;
}
