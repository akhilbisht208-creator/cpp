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
    //copy contructor
    Form(Form &obj){
        cout<< " Copy Constructor Called !! "<<endl;
        this->name = obj.name;
        this->age = obj.age;
}

    void display(){
        cout<<"{ Name : "<<name <<" , Age : "<<age << " }"<< endl;
    }
};
int main() {
    Form obj1("Golu",23);   
    obj1.display();

    Form obj2("molu",22);
    obj2.display();
    
    Form obj3(obj1);
    obj3.name="Solu";
    obj3.display();

    Form obj4(obj1); //Defualt contructor 
    obj3.display();

    return 0;
}
// A copy constructor is a special constructor that creates a new object by copying the data of an existing 
// object of the same class.

/*
There are two possibilities:
1. Copy the pointer address.
2. Create new memory and copy the actual value.
*/