#include<iostream>
using namespace std;

int main() {
    int rows,cols;
    cout<<"Enter the value of rows : ";
    cin>>rows;
    cout<<"Enter the value of cols : ";
    cin>>cols;
    int matrix[rows][cols];
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cout<<"Enter the ["<<i<<"]["<<j<<"] = ";
            cin>>matrix[i][j];
        }
        cout<<endl;
    }
    cout<<"Matrix---------------------"<<endl;
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}