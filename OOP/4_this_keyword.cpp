#include<iostream>
using namespace std;

class Form{
    public:
    string name; //data members || propetries || attributes     
    int age;
    
    Form(string name, int age) { 
    this->name = name;
    this->age = age;
}

    

    void display(){
        cout<<"{ Name : "<<name <<" , Age : "<<age << " }"<< endl;
    }
};
int main() {
    Form obj1("Golu",23);   
    Form obj2("Molu",233);
   
    obj1.display();
    obj2.display();
    return 0;
}

//this represent current calling object
//this is a pointer that points to the current object whose member function is executing.