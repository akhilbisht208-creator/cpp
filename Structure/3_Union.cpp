#include<iostream>
using namespace std;

union kuchbhi{
    int num;
    char ch;
};


int main() {
    kuchbhi s;
    s.ch='a';
    s.num=98;   
   
    cout<<"Integer value is "<<s.num<<endl;
    cout<<"Char is "<<s.ch<<endl;
   
    return 0;
}