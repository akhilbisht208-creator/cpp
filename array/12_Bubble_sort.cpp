#include<iostream>
using namespace std;

int main() {
    int arr[] = {5, 3, 8, 4, 2};
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<=size-1;i++){
        bool isSwapped=false;
        for(int j=0;j<size-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
        if(!isSwapped) break;
    }
    for(int ele : arr){
        cout<<ele<<" ";
    }
    return 0;
}