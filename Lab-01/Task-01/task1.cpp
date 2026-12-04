// Question: Write a C++ program that prints the addresses of three variables using reference operator and values in variables using dereferencing operator.

#include <iostream>
using namespace std;
int main() 
{
    int a = 7, b = 4, c = 11;
    cout << "Address of a is = " << &a << endl;
    cout << "Address of b is = " << &b << endl;
    cout << "Address of c is = " << &c << endl;
    int *ptr1 = &a;
    int *ptr2 = &b;
    int *ptr3 = &c;
    cout << "\nValue of a is = " << *ptr1 << endl;
    cout << "Value of b is = " << *ptr2 << endl;
    cout << "Value of c is = " << *ptr3 << endl;
    return 0;
}
