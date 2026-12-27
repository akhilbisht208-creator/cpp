//Intersection of Two Arrays #include<iostream>
#include<set>
#include<iostream>
using namespace std;

int main() {
    set<int>s1,s2;
    int arr1[]={10,20,30,40,50,10,20,50};
    int arr2[]={10,20,30,90,60};
    int size1=sizeof(arr1)/sizeof(arr1[0]);
    int size2=sizeof(arr2)/sizeof(arr2[0]);

    for(int ele : arr1){
        s1.insert(ele);
    }
    for(int ele : arr2){
        s2.insert(ele);
    }
    for(int ele : s1){
        if(s2.find(ele) != s2.end()){
            cout << ele << endl;
        }
    }
   
    return 0;
}