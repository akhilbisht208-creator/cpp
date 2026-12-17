#include<iostream>
using namespace std;

int main() {
    int row=3,col=3;
    
    int matrix[3][3] = {
    {10, 20, 30},
    {40, 50, 60},
    {70, 80, 90}
};
    int Dia_Sum_pri=0;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(i==j){
                 Dia_Sum_pri+=matrix[i][j];
            }
        }
    }
    cout<<"Sum of Primary Diagonal is "<<Dia_Sum_pri<<endl;;

    int Dia_Sum_Sec=0;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(i+j == row-1){
                Dia_Sum_Sec+=matrix[i][j];
            }
        }
    }
    cout<<"Sum of Secondary Diagonal is "<<Dia_Sum_Sec;

    return 0;
}