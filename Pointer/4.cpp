//Pointers and Arrays   
#include<iostream>
using namespace std;

int main() {
    int arr[]={10,20,30,40,50};
    int *ptr=arr;
    int size=sizeof(arr)/sizeof(arr[0]);
    cout<<arr<<endl; //add of first element of array;
    cout<<arr[0]<<endl;  //elemnt at first position of arr;
    cout<<ptr<<endl;    //add of first elemnt od array;
    cout<<*ptr<<endl; //elemnt at first position of arr;
    cout<<(ptr)+1<<endl; //add of 2nd elemnt of arr; { internally = base add + size of data type * number }
    
    //iterate with the help of pointer 
    //1.
    for(int i=0;i<size;i++){
        cout<<*(arr+i)<<endl;
    }
    //2.
    for(int i=0;i<size;i++){
        cout<<*ptr<<endl;
        ptr++;
    }
    return 0;
}