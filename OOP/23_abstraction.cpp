#include<iostream>
using namespace std;

class Car{
    private:
    void Engine(){
        cout<<"Engine Starting ....."<<endl;
    }
    public:
    void start(){
        Engine();
        cout<<"Car Starting ......."<<endl;
    }
};
int main() {
    Car obj;
    obj.start();
    return 0;
}
// Currently, we are achieving partial abstraction because the implementation details are still visible in the source code.
// To achieve abstraction through an interface, we can use an **abstract class** with pure virtual functions. 
// This allows us to define what functionality is required while leaving the actual implementation to the derived class.

// What is Abstraction?
// Hiding implementation details and showing only the essential features