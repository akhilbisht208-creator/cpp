#include<iostream>
#include <utility>        
using namespace std;

int main() {
    pair<int,string>p;
    p.first=12;
    p.second="abcd";
    cout<<p.first <<" - "<<p.second<<endl;
    return 0;
}


// Pair is a container that stores two values together.