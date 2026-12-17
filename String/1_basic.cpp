//Take a character array as input and print it.

#include<iostream>
using namespace std;

int main() {
    char arr[10];
    cout<<"Enter the element of array : ";
    cin.getline(arr,10);

    cout<<"Array = "<<arr;
    return 0;
}