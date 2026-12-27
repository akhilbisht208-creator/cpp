#include<iostream>
#include<vector>

using namespace std;

int main() {
    vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    cout<<"Size of an array : "<<v.size()<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
    
    return 0;
}
// Vector is a dynamic array that can grow and shrink automatically during runtime.

// ****COMON FUNCTIONS
// - **`push_back()`** → Adds an element at the **end** of the vector.
// - **`pop_back()`** → Removes the **last** element from the vector.
// - **`size()`** → Returns the **number of elements** in the vector.
// - **`empty()`** → Returns `true` if the vector has **no elements**, otherwise `false`.
// - **`clear()`** → Removes **all elements** from the vector.
// - **`front()`** → Returns the **first element** of the vector.
// - **`back()`** → Returns the **last element** of the vector.
// - **`at(index)`** → Returns the element at the given **index** with **bounds checking** (throws an exception if the index is invalid).
