#include<iostream>
using namespace std;

struct student{
    string name;
    int age;
};

int main() {
    int n;
    cout<<"Enter the value of n : ";
    cin>>n;
    cin.ignore();
    student arr[n];
    int size=sizeof(arr)/sizeof(arr[0]);
    
    for(int i=0;i<size;i++){
        cout<<"Enter the name of "<<i+1<<" student : "<<endl;
        getline(cin,arr[i].name);
        cout<<"Enter the age of "<<i+1<<" student : "<<endl;
        cin>>arr[i].age;
        cin.ignore();

    }

    //PRINTING 
    for(int i=0;i<size;i++){
        cout<<" { Name = "<<arr[i].name<<" , Age = "<<arr[i].age<<" }"<<endl;
    }
    
    return 0;
}