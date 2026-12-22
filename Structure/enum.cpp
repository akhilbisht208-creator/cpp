#include<iostream>
using namespace std;

enum day{
    mon=7,tues,wed  //prevoius +1(7,8,9)
};
int main() {
    day num=tues;
    cout<<num;
    return 0;
}