#include<iostream>
using namespace std;

class A{
    public:
    int agel;
    string namel;
    void m1(){
        cout<<"Method 10"<<endl;
    }
};
class B : public virtual A{
    public:
    int age2;
    string name2;
    void m2(){
        cout<<"Method 20"<<endl;
    }
};

class c : public virtual A{
      public:
    int age3;
    string name3;
    void m3(){
        cout<<"Method 30"<<endl;
    }
};
class D : public B , public c{
};

int main() {
    D obj;
    //obj.m1(); this is ambigous call 
    obj.B :: m1(); // valid (but temporary)
    
    //after virtual keyword obj.m1() ( valid)
    obj.m1();
    return 0;
}

// 1.Inheritance: A child (derived) class can acquire the properties (data members) 
// and methods (member functions) of a parent (base) class.
// 2.Syntax: class B : public A