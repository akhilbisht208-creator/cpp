#include<iostream>
#include<set>
using namespace std;

int main() {
    set<int>s;
    s.insert(10);
    s.insert(20);
    s.insert(30);

    cout<< *(s.find(10)); //10

    
    // // For Printing
    // // 1.
    // for(int ele : s){
    //     cout<< ele <<endl;
    // }
    // //2.(When we don't know the data type)
    // for(auto ele : s){
    //     cout<< ele <<endl;
    // }
    return 0;
}

// Set is a container that stores unique elements in sorted order.
// ***COMMON FUNCTIONS***
//insert() → Adds an element to the set (duplicates are ignored).
// erase() → Removes an element from the set.
// find() → Searches for an element and returns its iterator if found.
// - `count()` → Returns `1` if the element exists, otherwise `0`.
// - `size()`→ Returns the number of elements in the set.
// - empty()` → Returns `true` if the set has no elements, otherwise `false`.

// *****UNORDERED SET******
// - **Unordered Set stores unique elements but does not maintain any order.**
// - Uses **Hash Table** internally.
// - #include <unordered_set>
// unordered_set<int> us;
//COMMON FUNCTION ARE SAME AS ORDERED SET

// /FEATURE          | SET                     | UNORDERED_SET
// -----------------|-------------------------|-------------------------
// Order            | Sorted (Ascending)      | Unsorted
// Elements         | Unique                  | Unique
// Implementation   | Balanced BST(BinSearch Tree)| Hash Table
// Searching        | O(log n)                 | O(1) Average
// Insertion        | O(log n)                 | O(1) Average
// Deletion         | O(log n)                 | O(1) Average
// Performance      | Generally Slower        | Generally Faster
// Worst Case       | O(log n)                 | O(n)   