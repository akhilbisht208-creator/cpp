//Find the Sum of Matrix
#include<iostream>
using namespace std;

int main() {
    int row=3,col=3;
    
    int matrix[3][3] = {
    {10, 20, 30},
    {40, 50, 60},
    {70, 80, 90}
};
    int sum=0;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            sum+=matrix[i][j];
        }
    }
    cout<<"Sum of Matrix = "<<sum;
    return 0;
}