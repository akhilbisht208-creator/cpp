#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int b = 20;
    int *ptr1 = &a;
    int *ptr2 = &b;

    // 1.A temporary variable is generally safer and easier to understand:
    int temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;

    // 2.addition can cause integer overflow for very large numbers.
    *ptr1 = *ptr1 + *ptr2;
    *ptr2 = *ptr1 - *ptr2;
    *ptr1 = *ptr1 - *ptr2;

    cout << a << endl<< b;
    return 0;
}