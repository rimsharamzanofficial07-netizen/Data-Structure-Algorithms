/*
2.	Write a program that inputs four integer values and passes them to a function using pointers.
The function then exchanges the value of 1st integer with 2nd integer and 3rd with 4th integer and then the main program finally displays the values.
*/
#include <iostream>
using namespace std;
void Swap(int *a, int *b,int *c, int *d)
{
    int temp = 0;
    temp = *a;
    *a = *b;
    *b = temp;
    temp = *c;
    *c = *d;
    *d = temp;
}
int main()
{
    int a , b , c , d;
    cout<<"Enter 4 Values: "<<endl;
    cin>>a>>b>>c>>d;
    cout<<"Values Before Swaping Are: "<<endl;
    cout<<"a = "<<a<<" , b = "<<b<<" \nc = "<<c<<" ,d = "<<d<<endl;
    Swap(&a, &b, &c, &d);
    cout<<"Values After Swaping Are: "<<endl;
    cout<<"a = "<<a<<" , b = "<<b<<endl;
    cout<<"c = "<<c<<" , d = "<<d<<endl;
    return 0;
}
