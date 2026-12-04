/*4.	Develop a C++ program that performs the following tasks:
a. Declare an integer array of size 7 and initialize it with any values.
b. Implement a function int findMax(int* arr, int size) that takes a pointer to an integer array and its size as parameters.
c. Inside the function, find and return the maximum value in the array.
d. Call the findMax function on the defined array and display the maximum value.
*/
#include <iostream>
using namespace std;
int findMax(int *arr, int size)
{
    int max = arr[0];
    for(int i=0; i<size; i++)
    { 
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }
    return max;
}
int main()
{
    int arr[7] = {1, 2, 5, 7, 9, 10, 16};
    cout<<"Maximum value of array is:  "<<findMax(arr, 7)<<endl;
    return 0;

}

