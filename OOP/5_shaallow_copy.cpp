#include<iostream>
using namespace std;

class Form{
    public:
    string name; //data members || propetries || attributes     
    int *age;
    
    Form(string name, int age) { 
    this->name = name;
    this->age = new int(age);
}
    //copy contructor
    Form(Form &obj){
        cout<< "Copy Constructor Called !! "<<endl;
        this->name = obj.name;
        this->age = new int(*obj.age);
}

    void display(){
        cout<<"{ Name : "<<name <<" , Age : "<<*age << " }"<< endl;
    }
};
int main() {
    Form obj1("Golu",23);   
    obj1.display();

    Form obj2("molu",22);
    obj2.display();
    
    Form obj3(obj1);
    *obj3.age=15;
    cout<<"After change \n \n";
    obj3.display();

    Form obj4(obj1); //Defualt contructor 
    obj3.display();

    return 0;
}

// shallow cpy= dono adddress same memory ko point karte hai to changes reflect back hote hai
// but deep copy mei changes reflect back nahi hote 