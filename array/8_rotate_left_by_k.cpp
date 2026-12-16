//Left Rotate by one element
#include <iostream>
using namespace std;

int main(){
    int arr[]={10,20,30,40,50,70,60};
    int size=sizeof(arr)/sizeof(arr[0]);
    int k;
    cout<<"Enter the value of k : ";
    cin>>k;
    int temp[k];
    //store elemnt till k into temporary variable
    for(int i=0;i<k;i++){
        temp[i]=arr[i];
    }
    //store after k to last element 
    for(int i=k;i<size;i++){
        arr[i-k]=arr[i];
    }

    //assign value back from temporary
    for(int i=0;i<k;i++){
        arr[size+i-k]=temp[i];
    }
    for(int i=0;i<size;i++){
        cout<<"arr ["<<i<<"] = "<<arr[i]<<"\n";
    }
    return 0;
}