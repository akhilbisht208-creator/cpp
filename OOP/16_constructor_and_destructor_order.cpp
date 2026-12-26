#include<iostream>
using namespace std;

class A{
    public:
    int data1;
    A(){
        cout<<"A class Contructor "<<endl;
    }
    ~A(){
        cout<<"A class Destructor"<<endl;
    }
    void m1(){
        cout<<"Method 1"<<endl;
    }
};
class B : public A{
    public:
    int data;
    B(){
        cout<<"B class COntructor "<<endl;
    }
    ~B(){
        cout<<"B class Destructor"<<endl;
    }
    void m2(){
        cout<<"Method 2"<<endl;
    }
};

int main() {
    B obj;
    return 0;
}

// ### Constructor Order

// - Parent Constructor executes first.
// - Child Constructor executes after that.

// ### Destructor Order

// - Child Destructor executes first.
// - Parent Destructor executes after that.
