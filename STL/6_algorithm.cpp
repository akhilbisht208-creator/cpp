#include<iostream>
#include<vector>
#include <algorithm>

using namespace std;

int main() {
    vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);

    // sort(v.begin(),v.end());
    // reverse(v.begin(),v.end());


    // for(int ele : v){
    //     cout<<ele<<endl;
    // }

    // int a=10,b=20;
    // swap(a,b);
    // cout<<a<<" - "<<b<<endl;

    // cout<<max(a,b)<<endl;
    // cout<<min(a,b)<<endl;
   
    // cout<<*(max_element(v.begin(),v.end()))<<endl;
    // cout<<*(min_element(v.begin(),v.end()))<<endl;
    // cout<<*(find(v.begin(),v.end(),102))<<endl; //element if found if not then false / 0
    // cout<<(count(v.begin(),v.end(),10))<<endl; //true /1 if found if not then false / 0

    // cout<<(binary_search(v.begin(),v.end(),10))<<endl; //true /1 if found if not then false / 0
    
    // cout<<*(lower_bound(v.begin(),v.end(),10))<<endl;   return the first next >= value ,
    // cout<<*(upper_bound(v.begin(),v.end(),10))<<endl;    return the first next > value ,


    return 0;
}

// Algorithms are pre-defined STL functions used to perform common operations on containers.

// 1.- sort()
//     - Sorts elements in **ascending order** by default.
//     - sort(v.begin(), v.end());

// 2.- reverse() - reverse(v.begin(), v.end());

// 3.- swap()  swap(a, b);
// 4.- max() and min()
// - max_element()
//     - Returns an iterator to the largest element.
//     - max_element(v.begin(), v.end());
// - min_element()
//     - Returns an iterator to the smallest element.
//     - min_element(v.begin(), v.end());
// - find()
//     - find(v.begin(), v.end(), value);
// - count()
//     - count(v.begin(), v.end(), value);
// - `binary_search()`
//     - binary_search(v.begin(), v.end(), value);
//     - The container must be **sorted**
// - `lower_bound()`
//     - lower_bound(v.begin(), v.end(), value);
//     - Returns an iterator to the **first element ≥ value**.
// - `upper_bound()`
//     - upper_bound(v.begin(), v.end(), value);
//     - Returns an iterator to the **first element > value**.