//Count uppercase and lowercase characters.
#include<iostream>
using namespace std;

int main() {    
    string str="Akhil bisht";
    int u=0,l=0;
    for(int i=0;i<str.length();i++){
        if(str[i]>=65 && str[i]<=90){
            u++;
        }
        else if(str[i]>=97 && str[i]<=122){
            l++;
        }
    }
    cout<<"No of Upper case in the string = "<<u<<endl;
    cout<<"No of Lower case in the string = "<<l<<endl;
    return 0;
}