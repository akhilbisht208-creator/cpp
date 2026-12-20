//Maximum Element using Pointers
#include<iostream>
using namespace std;

int main() {
    int arr[]={10,20,30,40,50};
    int *ptr=arr;
    int n=sizeof(arr)/sizeof(arr[0]);
    int max=arr[0],min=arr[0];
    for(int i=0;i<n;i++){
        if(max<*ptr){
            max=*ptr;
            
        }
        if(min>*ptr){
            min=*ptr;
            
        }
        ptr++;
    }
    cout<<max<<endl<<min;
    return 0;
}