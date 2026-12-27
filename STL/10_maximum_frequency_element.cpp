// Maximum Frequency Element 
#include<iostream>
#include<map>
using namespace std;

int main() {
    map<int ,int > mp;
    int largest_value=0;
    int largest_key=0;
    int arr[]={10,20,30,40,50,10,20,50,50,50,50,50,20,20,20,20};
    int size=sizeof(arr)/sizeof(arr[0]);

    for(int ele : arr){
        mp[ele]++;
    }
    for(auto p : mp){
      if(largest_value<p.second){
        largest_key=p.first;
        largest_value=p.second;
      }
      else if(largest_value==p.second && largest_key >p.first){
        largest_key=p.first;
      }
    }
    cout<<largest_key;
    return 0;
}