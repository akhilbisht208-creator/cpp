#include<iostream>
using namespace std;

int main() {
    string str="Akhil bisht";
    string vowel={'a','e','i','o','u','A','E','I','O','U'};
    int countVowel=0;
    int countConsonent=0;

    for(int i=0;i<str.length();i++){
        bool isVowel=false;
        for(int j=0;j<vowel.length();j++){
            if(str[i]==vowel[j]){
                isVowel=true;
                break;
            }
        }
        if(isVowel==true){
            countVowel++;
        }
        else if(str[i] != ' '){
            countConsonent++;
        }
    }
    cout<<"No of Vowels in the string is "<<countVowel<<endl;
    cout<<"No of Consotent in the string is "<<countConsonent;

    return 0;
}