//Reverse Array using Pointers
#include<iostream>
using namespace std;

int main() {
    int arr[]={10,20,30,40,50};
    int *ptr=arr;
    int size=sizeof(arr)/sizeof(arr[0]);
    int s=0,e=size-1;

    while(s<e){
        swap(ptr[s],ptr[e]);
        s++;
        e--;
    }
    for(int i=0;i<size;i++){
        cout<<ptr[i]<<endl;
    }
    return 0;
}