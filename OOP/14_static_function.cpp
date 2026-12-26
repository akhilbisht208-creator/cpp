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
    Form(string name, int age,string collage_name) {
        this->name = name;
        this->age = age;
        this->collage_name=collage_name;
    }
  
    static void m1(){
        cout<<collage_name;
        cout<<"m1 method";
    }
    void display(){
        cout<<"{Name : "<<name <<" , Age : "<<age<<" } "<<endl;
    }
    
};
string Form :: collage_name="GEHU";

int main() {
    Form obj1("Golu", 23,"iit");
    cout<<obj1.collage_name<<endl;
    
    //We are calling the static method m1() directly using the class name Form, 
    //without creating or using an object.
    obj1.collage_name;
    Form ::m1();
    return 0;
}
//**********Cannot use the this pointer********************
// 1. this points to the current object.
// 2. A static member function belongs to the class, not to any particular object.
// 3. Static functions don't have a current object.
// 4. Therefore, we cannot use this inside a static member function.

// *********STATIC FUNCTION*****************
// 1. Belongs to the class: A static function belongs to the class, not to a particular object.
// 2. Invoked using the class name: We can call it using ClassName::functionName().
// 3. Can directly access only static members: It cannot directly access non-static variables or 
//functions because they belong to individual objects.

// 4. Cannot use this pointer: Because this refers to the current object, 
// and static functions don't have a current object.

// 5. Can be called without creating an object: We don't need to 
// create an object to call a static function.