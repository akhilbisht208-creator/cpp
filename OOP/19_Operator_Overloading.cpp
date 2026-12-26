#include<iostream>
using namespace std;

class Number{
    public:
    int x;
    
    Number(int x){
        this->x=x;
    }
    void operator+(Number &obj){
        int sum=this->x + obj.x;
        cout<<sum<<endl;
    }
};

int main() {
    Number obj1(10);
    Number obj2(200);

    obj1+obj2;
    return 0;
}

// *****IN THIS CODE*****
// 1. "operator+" - This tells the compiler that we are
//    overloading the + operator.

// 2. "Number &obj" - This represents the second object
//    passed as an argument to the operator function.

// 3. "this->x" - This represents the data member x
//    of the object that calls the operator.

// 4. "obj.x" - This represents the data member x
//    of the object passed as an argument.

// 5. "void" - This means the operator function does not
//    return any value.

// 6. "obj1 + obj2" - This is internally interpreted as:
//    obj1.operator+(obj2);


// ******Operator overloading**
//  =>>Redefining the behavior of an existing operator for user-defined objects.
//  =>> SYNTAX - returnType operator operatorSymbol(parameters);
//  =>>RULES a.Only existing operators can be overloaded = We are overloading an existing operator, not inventing a new one.
        //  b.Cannot create new operators.= C++ allows us to overload existing operators, but we cannot create our own operator symbols.
        //  c.At least one operand must be a user-defined type.
        //  d.::, ., ?:, sizeof cannot be overloaded.