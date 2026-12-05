/*
  Modify the Bubble Sort program to sort the array in descending order. 
  Also count and display the total number of comparisons, swaps and passes performed.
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
    int comparisons = 0;
    int swaps = 0;
    int passes = 0;
    for (int i = 0; i < n - 1; i++)
    {
        bool swapped = false;
        passes++;
        for (int j = 0; j < n - i - 1; j++)
        {
            comparisons++;
            if (arr[j] < arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                swaps++;
                swapped = true;
            }
        }
        cout << "After pass " << passes << ": ";
        displayArray(arr, n);

        if (!swapped)
            break;
    }
    cout << "\nTotal Comparisons: " << comparisons << endl;
    cout << "Total Swaps: " << swaps << endl;
    cout << "Total Passes: " << passes << endl;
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
    bubbleSort(arr, n);
    cout << "\nFinal sorted array (Descending): ";
    displayArray(arr, n);
    return 0;
}

  
