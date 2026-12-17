//Find the length of a character array without using strlen().
#include<iostream>
using namespace std;

int main() {
    int length=0;
    char arr[]={"akhil mera namm hai "};
    
    for (int i=0;arr[i]!='\0';i++){
        
        length++;
    }
    cout<<length;

    return 0;
}