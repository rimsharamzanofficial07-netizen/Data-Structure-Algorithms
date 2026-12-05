/*
2.	Write a C++ program to implement Selection Sort on an array of 10 elements and perform the following:
•	Take the 10 elements as input from the user.
•	Display the original array.
•	Display the array after every pass.
•	Display the final sorted array.
*/

#include <iostream>
using namespace std;
void displayArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}
void selectionSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i;

        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        if (minIndex != i)
        {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }

        cout << "After pass " << i + 1 << ": ";
        displayArray(arr, n);
    }
}
int main()
{
    int arr[10];
    int n = 10;
    cout << "Enter 10 elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    cout << "\nOriginal array: ";
    displayArray(arr, n);
    selectionSort(arr, n);
    cout << "\nFinal sorted array: ";
    displayArray(arr, n);
    return 0;
}
