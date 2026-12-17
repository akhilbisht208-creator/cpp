//Minimum Element
#include<iostream>
using namespace std;

int main() {
    int row=3,col=3;
    int matrix[3][3]={
        {10,20,30},
        {30,40,50},
        {50,60,70}
    };

    int minimum=matrix[0][0];
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(matrix[i][j]<minimum){
                minimum=matrix[i][j];
            }
        }
    }
    cout<<minimum;
    return 0;
}