//Reverse an array

//1.Approch
#include <iostream>
using namespace std;

int main(){
    int arr[]={10,20,30,40,50,70,60};
    int size=sizeof(arr)/sizeof(arr[0]);
    int temp=arr[0]; 

    int s=0,e=size-1;
    while(s<e){
        temp=arr[e];
        arr[e]=arr[s];
        arr[s]=temp;
        s++;
        e--;
    }
    
     for(int i=0;i<size;i++){
        cout<<"arr ["<<i<<"] = "<<arr[i]<<"\n";
    }
    return 0;
}
//2.Approch 
#include<iostream>
using namespace std;

int main() {
    int arr[10] = {23, 7, 45, 12, 89, 34, 5, 67, 19, 56};
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<size/2;i++){
        int c=arr[i];
        arr[i]=arr[size-1-i];
        arr[size-1-i]=c;
    }
    for(int i=0;i<size;i++){
        cout<<arr[i]<<"\n";
    }
    return 0;
}

