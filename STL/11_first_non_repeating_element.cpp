// First Non-Repeating Element
#include<iostream>
#include<map>
using namespace std;

int main() {
    map<int ,int > mp;
    int arr[]={10,20,30,40,50,10,20,50};
    int size=sizeof(arr)/sizeof(arr[0]);

    for(int ele : arr){
        mp[ele]++;
    }
    for(int p : arr){
        if(mp[p]==1){
            cout<<p<<endl;
        }
    }
    return 0;
}