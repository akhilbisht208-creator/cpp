#include<iostream>
#include<vector>

using namespace std;

int main() {
    vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    // 1.
    // vector<int> :: iterator it;
    // for(it = v.begin() ; it < v.end();it++){
    //     cout<<*(it)<<endl;
    // }

    // 2.(Better)
     for(auto it = v.begin() ; it < v.end();it++){
        cout<<*(it)<<endl;
    }
    return 0;
}


// Iterator is an object used to traverse elements of a container.
// ---->>
// - begin()  -> Returns an iterator pointing to the first element.
// - end()    -> Returns an iterator pointing just after the last element.
// - rbegin() -> Returns a reverse iterator pointing to the last element.
// - rend()   -> Returns a reverse iterator pointing just before the first element.
// - auto     -> A C++ keyword that automatically determines the data type
//               of a variable from its initializer.