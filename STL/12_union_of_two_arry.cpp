//Union of Two Arrays #include<iostream>
#include<set>
#include<iostream>
using namespace std;

int main() {
    set<int>s;
    int arr1[]={10,20,30,40,50,10,20,50};
    int arr2[]={10,20,30,90,60};
    int size1=sizeof(arr1)/sizeof(arr1[0]);
    int size2=sizeof(arr2)/sizeof(arr2[0]);

    for(int ele : arr1){
        s.insert(ele);
    }
    for(int ele : arr2){
        s.insert(ele);
    }
    for(int ele : s){
       cout<<ele<<endl;
    }
   
    return 0;
}