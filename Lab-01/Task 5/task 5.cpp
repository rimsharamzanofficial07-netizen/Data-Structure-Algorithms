/*5.	Write a C++ program with the following components:
a. Declare an integer array of size 8 and initialize it with any values.
b. Implement a function int countEven(int* arr, int size) that takes a pointer to an integer array and its size as parameters.
c. Inside the function, count and return the number of even integers in the array.
d. Call the countEven function on the defined array and display the count of even numbers.
*/
#include <iostream>
using namespace std;
int countEven(int *arr, int size)
{
    int count = 0;
    for(int i=0; i<size; i++)
    { 
        if(arr[i] % 2 == 0)
        {
            cout<<"Even number is: "<<arr[i]<<endl;
            count++;
        }   
    }
    return count;
}
int main()
{
    int arr[8] = {1, 2, 5, 7, 9, 10, 16, 14};
    int EvenCounts = countEven(arr, 8);
    cout<<"Total even numbers are:  "<<EvenCounts<<endl;
    return 0;
}
