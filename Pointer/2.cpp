//Returning Pointers from Functions
#include<iostream>
using namespace std;

int* getAddress(int *x) {
    return x;
}

int main() {
    int a = 10;
    int *ptr = getAddress(&a);
    cout << ptr << endl;
    cout << *ptr << endl;
}