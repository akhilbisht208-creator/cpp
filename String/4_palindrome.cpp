//Check if a string is palindrome.

#include<iostream>
using namespace std;

int main() {
    string str="akhil mera namm hai ";
    string org=str;
    int s=0,e=str.length()-1;
    while(s<e){
        swap(str[s],str[e]);
        s++;
        e--;
    }   
    if(str==org){
        cout<<"String is Palindrome ";
    }
    else{
         cout<<"Not a String is Palindrome ";
    }
    return 0;
}