#include<iostream>
using namespace std;

class Car{
   public:
   virtual void start() =0;  //Pure Vitural Function
};

//Abstract Class
class Tesla: public Car{
    public:
    void start(){
        cout<<"Teslaaa Starting ......!!"<<endl;
    }
};
int main() {
    //Car obj; it is in correct because Car is Abstract class 
    Tesla obj;
    obj.start();
    return 0;
}

//If a class contains at least one pure virtual function, it becomes an abstract class.
// - We cannot create objects of an abstract class.
// - We can create pointers and references of an abstract class.


//Pure Vitural Function
//SYNTAX : virtual return_type function_name() = 0;
// - virtual enables runtime polymorphism.
// - = 0 makes it a pure virtual function.
// - It declares a function without providing its implementation in the class.
// Must be overridden in the derived class.
// If not overridden, the child class also becomes an Abstract Class.

// If a parent class contains at least one pure virtual function and 
// the child class does not provide its implementation, 
// then the child class also becomes an abstract class. Therefore, 
// we cannot create an object of the child class.
// example-
// class Car{
//    public:
//    virtual void start() =0;  //Pure Vitural Function
// };
// class Tesla: public Car{
// };

// - Rules
//     - Contains at least one Pure Virtual Function.
//     - `Cannot` create `objects` of an Abstract Class.
//     - Can have constructors.
//     - Can contain normal member functions.
//     - Can contain data members.