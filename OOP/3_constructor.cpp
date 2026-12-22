#include<iostream>
using namespace std;

class Form{
    public:
    string name; //data members || propetries || attributes     
    int age;
    
    Form(string n, int a) { 
    // Parameterized constructor
    // Called automatically during object creation when the required arguments are provided.
    name = n;
    age = a;
}

    Form() {
    // Non-parameterized constructor ( and Default )
    // Called automatically during object creation when no arguments are provided.
    cout << "Non parameterized ";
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