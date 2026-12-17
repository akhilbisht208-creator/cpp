//Reverse a string.
#include<iostream>
#include<algorithm>
using namespace std;

int main() {
    string str="akhil mera namm";

    //1.Logic wise
    int start=0,end=str.size()-1;
    while(start<end){
        swap(str[start],str[end]);
        start++;
        end--;
    }

    //2.In-built
    reverse(str.begin(),str.end());
    cout<<str;
    return 0;
}