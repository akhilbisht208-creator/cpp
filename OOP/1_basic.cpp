#include<iostream>
using namespace std;

class Form{
    public: //access specifier (it is by default private if we do not set it as public)
        string name;
        int age;
};

int main() {
    Form obj1;   //obj1 is object and Form is class
    obj1.name="Golu";
    obj1.age=23;
    
    Form obj2;
    obj2.name="polu";
    obj2.age=3;


    cout<<"Name : "<<obj1.name<<" , Age : "<<obj1.age<<endl;
    cout<<"Name : "<<obj2.name<<" , Age : "<<obj2.age<<endl;
    return 0;
}


// 1.class is user defined data type
// 2.class is blueprint of and is_object
// 3.one class have multiple object
// 4.class do not take memory but blueprint take
// A class definition itself doesn't allocate memory for its non-static data members. 
// Objects occupy memory.

// 5.entity=class is blueprint  of an builidng and object is building it self
// 6.Acess modifier =  a. Private =  class level
//                     b. public = Global level
//                     c. protected = Class level + derived classes.

// 7.constructor =A constructor is a special member function of a class that is called 
// automatically whenever an object of that class is created.

// 8.Instance Variables: Variables declared inside a class but outside its member functions(method). Each object (instance) gets its own separate copy of these variables.
// 9.