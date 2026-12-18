//1.Logic
#include<iostream>
using namespace std;

int main() {
    string word = "akhil";
    char ch = 'h';
    int index=-1;
    for(int i=0;i<word.length();i++){
        if(word[i]==ch){
            index=i;
            break;
        }
    }
    int s=0,e=index;
    while(s<e){
        char temp=word[s];
        word[s]=word[e];
        word[e]=temp;
        s++;
        e--;
        }

    cout<<word;
    return 0;
}
//2.Function
#include<iostream>
using namespace std;

int main() {
    string word = "akhil";
    char ch = 'h';
    int index=word.find(ch);
    int start=0,end=index;

    while(start<end){
        swap(word[start],word[end]);
        start++;
        end--;
    }
    cout<<word;
    return 0;
}