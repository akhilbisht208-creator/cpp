#include<iostream>
using namespace std;

enum class Temp{
    mon=3,tues,wed
};

enum class day{
    mon=30,tues,wed
};



int main() {
    int num1=(int)Temp::wed;
    int num2=(int)day::wed;
    cout<<num1<<"' and '"<<num2;
    return 0;
}