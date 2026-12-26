#include <iostream>
using namespace std;

class Form {
public:
    string name;
    int age;
    static string collage_name; 
    // Default Constructor
    Form() {
      
    }

    // Parameterized Constructor
    Form(string name, int age) {
        this->name = name;
        this->age = age;
    }
  
    void display(){
        cout<<"{Name : "<<name <<" , Age : "<<age<<" } "<<endl;
    }
    
};
string Form :: collage_name="GEHU";

int main() {
    Form obj1("Golu", 23);
    cout<<obj1.collage_name;
    Form obj2("Molu", 233);

    
    return 0;
}


// -> WHY STATIC
// 1. Avoid Duplicate Data: Instead of creating separate copies of the same data for every object, static creates only one shared copy.
// 2. Share Common Data: All objects of a class can access and use the same static variable.
// 3. Belongs to the Class: A static variable belongs to the class itself, not to any individual object.

// 1.Declared using static
// 2.- Declaration = "static" dataType variableName;
//     - Initialisation = " datatYpe className::variablename ='value' " , Initialised outside the class.
// 3. Only one copy exists for the entire class.
// 4.Shared among all objects.
// 5.Can be accessed using the class name.
// 6.A static variable has only one shared copy, if any object changes its value, the updated value is visible to all other objects.