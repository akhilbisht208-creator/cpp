#include<iostream>
using namespace std;

int main() {
    int a=100,b=0;
    try{
        if(b==0){
            throw "1 .Zero in Denominator is not possible";
        }
        cout<<(a/b);
    }
    catch(int msg){
        cout<<"2>"<<msg<<endl;
    }
    catch(const char *msg ){
        cout<<"3 Error : Zero in Denominator" << msg<<endl;
    }
    catch(...){
        cout<<"4 Error : Not known "<<endl;
    }
    return 0;
}




//1. SYNTAX : 
// try {
//     // Code that may cause an exception

//     throw exception;
// }
// catch(data_type variable) {
//     // Handle the exception
// }

// 2. const char *mesg ---( Ka matlab kya hota hai ? )
// const char* mesg means mesg is a pointer that stores the address of the first character of a string.
// const means we cannot modify the string's characters through this pointer.

// 3. One try block can have multiple catch blocks.
// 4.When we don't know which type of exception might occur, we can use ... instead of specifying a data type.

// 5.***RULES**
// - Risky code inside `try`.
// - `throw` throws an exception.
// - `catch` handles the exception.
// - One `try` can have multiple `catch` blocks.
// - `catch(...)` handles all exceptions.