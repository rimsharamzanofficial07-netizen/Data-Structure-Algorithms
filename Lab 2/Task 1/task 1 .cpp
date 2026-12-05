/*
1-	Develop a C++ program that dynamically allocates memory for an integer array of user-defined size
(input from the user). Then, allow the user to perform various operations on the array, 
such as finding the sum, calculating the average, and finding the minimum and maximum values.
Ensure proper memory management throughout the program. 
*/

#include <iostream>
using namespace std;
int main()
{
    int size = 0;
    int * arr = new int[size];
    cout<<"Enter Size Of Array: ";
    cin>>size;
    cout<<"Enter array Elements: "<<endl;
    for(int i = 0; i < size; i++)
    {
        cin>>arr[i];
    }
    cout<<"Array Elements Are: "<<endl;
    for(int i = 0; i < size; i++)
    {
        cout<<arr[i]<<" ";
    }
    int sum = 0;
    float avg = 0;
    for(int i = 0; i<size; i++)
    {
        sum += arr[i];
        avg = sum / size;
    }
    cout<<"\nSum Of Array Elements Is: "<<sum<<endl;
    cout<<"\nAverage of Array Elements Is: "<<avg<<endl;
    int min = arr[0];
    int max = arr[0];
    for(int i = 0; i<size; i++)
    {
        if(arr[i] < min)
        {
            min = arr[i];
        }
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }
    cout<<"\nMinimum Element Is: "<<min<<endl;
    cout<<"\nMaximum Element Is: "<<max<<endl;
    delete[] arr;
    return 0;
}
### Chhoti si Note
* Line 5–8 mein `new int[size]` `cin >> size;` se pehle likha gaya hai (`size` tab `0` hota hai)[cite: 31]. Agar aap is code ko run karenge to `cin >> size;` ke baad `arr = new int[size];` rakhna behtar hoga taake sahi size ki memory allocate ho. Agar iska koi question bhi hai to bhej dein, main comment bana kar set kar doon ga.
