/*
6.	Write a program to input arrays values by using functions and pointer array. 
  Make a function of name “inputArray” in which user enters the value of array and then display the values in main code.
  Make second function with name “doubArray” which makes the enter array elements double by multiplying them by 2 and then display the result.
*/
#include <iostream>
using namespace std;
void inputArray(int *arr)
{
    cout<<"Enter Array Elements: "<<endl;
    for(int i=0; i<5; i++)
    { 
        cin>>arr[i];
    }
}
void doubArray(int *arr)
{
    cout<<"\nDouble Of Array Is: "<<endl;
    int DoubleOfArray[5];
    for(int i=0; i<5; i++)
    {
        DoubleOfArray[i] = arr[i] * 2 ;  
        cout<<DoubleOfArray[i]<<endl;
    }
}
int main()
{
    int arr[5];
    inputArray(arr);
    cout<<"\nArray Elements Are: "<<endl;
    for(int i=0; i<5; i++)
    { 
        cout<<"arr["<<i<<"] = "<<arr[i]<<endl;
    }
    doubArray(arr);
    return 0;
}
