/*
2.	Write a menu-driven C++ program for an array of 10 elements with the following options:
•	Bubble Sort (sort a fresh copy of the array and display the number of comparisons and swaps).
•	Selection Sort (sort a fresh copy of the array and display the number of comparisons and swaps).
•	Display the original array.
•	Exit.
*/

#include <iostream>
using namespace std;
void displayArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}
void bubbleSort(int arr[], int n)
{
    int comparisons = 0, swaps = 0;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            comparisons++;
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
            }
        }
    }
    cout << "\nSorted Array using Bubble Sort: ";
    displayArray(arr, n);
    cout << "Total Comparisons: " << comparisons << endl;
    cout << "Total Swaps: " << swaps << endl;
}
void selectionSort(int arr[], int n)
{
    int comparisons = 0, swaps = 0;
    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i;
        for (int j = i + 1; j < n; j++)
        {
            comparisons++;

            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        if (minIndex != i)
        {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
            swaps++;
        }
    }
    cout << "\nSorted Array using Selection Sort: ";
    displayArray(arr, n);

    cout << "Total Comparisons: " << comparisons << endl;
    cout << "Total Swaps: " << swaps << endl;
}
int main()
{
    int original[10], n = 10, choice;
    cout << "Enter 10 elements: ";
    for (int i = 0; i < n; i++)
        cin >> original[i];
    do
    {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Bubble Sort" << endl;
        cout << "2. Selection Sort" << endl;
        cout << "3. Display Original Array" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        if (choice == 1)
        {
            int arr[10];

            for (int i = 0; i < n; i++)
                arr[i] = original[i];
            bubbleSort(arr, n);
        }
        else if (choice == 2)
        {
            int arr[10];

            for (int i = 0; i < n; i++)
                arr[i] = original[i];

            selectionSort(arr, n);
        }
        else if (choice == 3)
        {
            cout << "\nOriginal Array: ";
            displayArray(original, n);
        }
        else if (choice == 4)
        {
            cout << "Program Exited." << endl;
        }
        else
        {
            cout << "Invalid Choice!" << endl;
        }
    } while (choice != 4);
    return 0;
}
