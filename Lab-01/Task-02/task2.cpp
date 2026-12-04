/*
Question: Write a C++ program that does the following:
a. Declare an integer array of size 5.
b. Initialize the array with values 10, 20, 30, 40, and 50.
c. Use a loop and pointer arithmetic to display the elements of the array.
*/

#include <iostream>
using namespace std;
int main() 
{
    int array[5] = {10, 20, 30, 40, 50};
    cout<<"Displaying array elements: "<<endl;
    int *ptr = array;
    for(int i = 0; i<5; i++)
    {
        cout<< *(ptr + i)<<endl;    
    }
    return 0;
}
