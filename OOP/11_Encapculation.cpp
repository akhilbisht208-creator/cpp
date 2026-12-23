
#include <iostream>
using namespace std;

class Form {
private:
    // Data members are private.
    // We cannot directly access or modify them from main().
    // Example: obj1.name = "Molu";  // ERROR
    //         obj1.age = 25;        // ERROR

    string name;
    int age;

public:

    // Default Constructor
    // Used when we create an object without passing arguments.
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

    // GETTER FUNCTIONS
    // Problem: Since name and age are private,
    // we cannot read their values directly from main().
    // Solution: Create public getter functions.
    // These functions allow us to READ private data.

    string GetName() {
        return name;  // Returns the private name
    }

    int GetAge() {
        return age;   // Returns the private age
    }

    // NOTE:
    // We can only READ the values using getters.
    // We cannot MODIFY the values using these getter functions.
    // To modify values, we need SETTER functions.
};

int main() {

    // Creating objects using the parameterized constructor.
    Form obj1("Golu", 23);
    Form obj2("Molu", 233);

    // ERROR: Cannot directly access private data members.
    // obj1.name = "Polu";
    // obj1.age = 25;

    // CORRECT: We can READ private data using public getters.
    cout << "{ Name : " << obj1.GetName()
         << " , Age : " << obj1.GetAge()
         << " }" << endl;

    return 0;
}
