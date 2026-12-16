//Count subarray sum equals target
#include <iostream>
using namespace std;

int main(){
    int arr[]={10,20,30,40,50,70,60};
    int size=sizeof(arr)/sizeof(arr[0]);
    int sum,count=0;
    int target;
    cout<<"Enter the target here : ";
    cin>>target;
    for(int i=0;i<size;i++){
        sum=0;
        for(int j=i;j<size;j++){
            sum+=arr[j];
            if(sum==target){
                count++;
            }
        }
    }
    cout<<"No of Sub-array whoose sum is equal to target is "<<count;
    return 0;
}