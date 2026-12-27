// Count the frequency of every element in an array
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
    for(auto p : mp){
        cout<<p.first <<" - " <<p.second <<endl;  // first is for key and second is for value
    }
    return 0;
}