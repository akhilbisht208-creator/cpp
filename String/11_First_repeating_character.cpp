//Find the first repeating character.
#include<iostream>
using namespace std;

int main() {
    string str="Detactive";
    bool found=false;
    for(int i=0;i<str.length();i++){
        for(int j=i+1;j<str.length();j++){
            if(str[i]==str[j]){
                found=true;
                cout<<"First Repeating charcter is "<<str[i]<<" at "<<i;
                break;
            }
            
        }
        if(found==true){
            break;
        }
      
    }
    return 0;
}