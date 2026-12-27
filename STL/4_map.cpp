#include<iostream>
#include<map>
using namespace std;

int main() {
    map<int,string>mp;
    
    mp.insert({1,"Golu"});
    mp.insert({5,"Polu"});
    mp.insert({3,"Molu"});
    mp.insert({2,"Bolu"});
    mp.insert({4,"Lolu"});
    
    mp[1]="LALA0";
    //if there is a key which didnot exist and we oonly write its key then it automatically set its value as 0 but depeding on datatype for strit is " ";    
    mp[6];
 

    cout<<mp.erase(4);
//    p is a variable of type auto.
    for(auto p : mp){
        cout<<p.first <<" - " <<p.second <<endl;  // first is for key and second is for value
    }
    return 0;
}

// - **Map stores data in the form of `Key-Value` pairs where keys are unique and sorted.**
// - #include <map>
// map<int, string> mp;

// ***COMMON FUNCTIONS***
// mp.insert({key, value});→ Adds a key-value pair to the map.
// erase() → Removes a key-value pair using its key.  example -mp.erase(4) 
// find() → Searches for a key and returns its iterator if found.
// count() → Returns 1 if the key exists, otherwise 0.
// size() → Returns the number of key-value pairs in the map.
// empty() → Returns true if the map has no elements, otherwise false
// ] || map[key]Operator → Accesses or updates the value associated with a key. If the key doesn’t exist, it is created with a default value.

// ****UNORDERED MAP****
// - **Unordered Map stores Key-Value pairs without maintaining any order.**
// - Uses **Hash Table** internally.
// - #include <unordered_map>
// unordered_map<int, string> ump;

// Map             | Unordered Map
// ----------------|-------------------
// Sorted Keys     | Unsorted Keys
// Unique Keys     | Unique Keys
// Tree Based      | Hash Table Based
// Slower          | Faster (Average)
// O(log n)        | O(1) (Average)