#include<iostream>
using namespace std;

int main() {
    int num=10;
    int *ptr=&num;

    cout<<"Adress of &num is "<<&num<<endl<<ptr;
    return 0;
}