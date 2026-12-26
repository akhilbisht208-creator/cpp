// 1. What is Polymorphism in C++?
// - Poly = Many
// - Morph = Forms
// In C++, polymorphism is an OOP concept that allows the same function name, operator, or interface to perform different tasks depending on the situation
// example - A boy- At home, he behaves as a son. ,- At college, he behaves as a student. - At work, he behaves as an employee.

// 2. Why do we use Polymorphism?
// The main purpose of polymorphism is to achieve flexibility, code reusability, and maintainability.

// 3. Types of Polymorphism
//     - Compile-Time Polymorphism
//         - Function call is resolved at compile time.
//         - Achieved using - `Function || Constructor || Operator Overloading`
//         - Also known as **Static Binding** or **Early Binding**.
//         - **Binding — `Connecting a function call with its actual function implementation.`**
//     - Run-Time Polymorphism
//         - Function call is resolved at **run time**.
//         - Achieved using **Function Overriding** and **Virtual Functions**.
//         - Also known as **Dynamic Binding** or **Late Binding**.

// (i). Compile-Time Polymorphism
// a. Function Overloading - Same function name with different parameters.
// b. Operator Overloading - Redefining the behavior of an existing operator for user-defined objects.

// (ii). Run-Time Polymorphism
//  a. Function Overriding - Child class provides its own implementation of a parent class function.
//  b. Virtual Function

// Static Binding(Early Binding ) - Decision is based on the pointer/reference type.
// Dynamic Binding(LAte Binding) - Decision is based on the actual object pointed to by the pointer/reference

// During Overriding , we can use override keyword, but this is completely optional