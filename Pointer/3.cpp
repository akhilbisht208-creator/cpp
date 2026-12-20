//Return Multiple values from function
#include<iostream>
using namespace std;

void GetMaxMin(int *arr,int size,int *max,int *min){
        for(int i=0;i<size;i++){
            if(arr[i]<*min){
                *min=arr[i];
            }
            else if(arr[i]>*max){
                *max=arr[i];
            }
        }
}

int main() {
    int arr[]={10,20,30,40,50};
    int size=sizeof(arr)/sizeof(arr[0]);
    int max=arr[0],min=arr[0];

    GetMaxMin(arr,size,&max,&min); 
    cout<<"Min = "<<min<<endl<<"Max = "<<max;
    return 0;
}