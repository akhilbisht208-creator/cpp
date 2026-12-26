#include<iostream>
using namespace std;

class Findmax{
    public :
    int Mymax(int a,int b){
        return a>b ? a:b;
    }
    double Mymax(double a,double b){
        return a>b ? a:b;
    }
    double Mymax(int a,double b){
        return a>b ? a:b;
    }
};

int main() {
    //cout<<max(10,12);  it is true if both are of same datatype
    Findmax obj;
    cout<<"Maximum : " <<obj.Mymax(10,12)<<endl;
    cout<<"Maximum : " <<obj.Mymax(10.23,12.2)<<endl;
    cout<<"Maximum : " <<obj.Mymax(10,12.2)<<endl;
    return 0;
}


// 1. Function overloding = Same function name with different parameters.
// 2. RULES
// - function name must be the same.
// - Parameters must differ (number, type, or order).
// - Return type alone cannot overload a functionPP