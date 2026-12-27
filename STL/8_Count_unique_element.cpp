// Count Unique Elements
#include<iostream>
#include<vector>
#include<set>
using namespace std;

int main() {
    vector<int> v;
    v={1,2,3,4,5,5,4,2};
   
    set<int> s;
    for(int ele : v){
        s.insert(ele);
    }
   
    cout<<"Number of Unique Elements : "<< s.size() <<endl;

   
    return 0;
}