#include<iostream>
using namespace std;

class Form{
    public:
    string name; //data members || propetries || attributes     
    int age;
    void initialse(string n,int a){ //member function ||  behaviour  
        name=n;
        age=a;
    }
    void display(){
        cout<<"{ Name : "<<name <<" , Age : "<<age << " }"<< endl;
    }
};
int main() {
    Form obj1;
    obj1.initialse("Golu",12);

    Form obj2;
    obj2.initialse("Moli",82);

    obj1.display();
    obj2.display();
    return 0;
}