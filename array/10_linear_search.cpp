#include<iostream>
using namespace std;

int main() {
    int arr[]={1,2,3,2,1};
    int size=sizeof(arr)/sizeof(arr[0]);
    int target;
    cout<<"Enter the target here : ";
    cin>>target;
    int ans=-1;
    for(int i=0;i<size;i++){
        if(target==arr[i]){
            ans=i;
        }  
    }
    cout<<ans<<endl;
    return 0;
}