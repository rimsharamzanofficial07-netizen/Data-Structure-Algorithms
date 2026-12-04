/*3.	Create a C++ program with the following components:
a. Declare an integer array of size 6 and initialize it with any values.
b. Implement a function int sumArray(int* arr, int size) that takes a pointer to an integer array and its size as parameters.
c. Inside the function, calculate and return the sum of all elements in the array.
d. Call the sumArray function on the defined array and display the sum.
*/
#include <iostream>
using namespace std;
int sumArray(int *arr, int size)
{
    int sum = 0;
    for(int i=0; i<size; i++)
    { 
        sum += arr[i];
    }
    return sum;
}
int main()
{
    int arr[6] = {1, 2, 5, 7, 9, 10};
    cout<<"Sum of array elements is:  "<<sumArray(arr, 6)<<endl;
    return 0;
}
