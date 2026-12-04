/*
3.	create a menu-based program that consists of the following features using functions and pointer:
•	Find the largest of five numbers.
•	Find the smallest of five numbers.
•	Find an average of five numbers.
*/
 #include <iostream>
using namespace std;
int Largest(int *arr)
{
    int large = arr[0];
    for(int i = 0; i < 5; i++)
    {
            if(arr[i] > large)
           {
               large = arr[i];
           }
    }
    return large;
}
int Smallest(int *arr)
{
    int small = arr[0];
    for(int i = 0; i < 5; i++)
    {
            if(arr[i] < small)
           {
               small = arr[i];
           }
    }
    return small;
}
int Average(int *arr)
{
    int avg = 0, sum = 0;
    for(int i = 0; i < 5; i++)
    {
        sum += arr[i];
        avg = sum / 5;
    }
    return avg;
}
int main()
{
    int arr[5] = {2, 7, 8, 9, 15};
    int choice = 0;
    
    do
    {
            cout<<"\n-------Menu-------"<<endl;
            cout<<"What You Want To Find?"<<endl;
            cout<<"1. Find Largest Number."<<endl;
            cout<<"2. Find Smallest Number."<<endl;
            cout<<"3. Find Average Of Numbers."<<endl;
            cout<<"4. Exit."<<endl;
            cout<<"Enter Your choice Number: ";
            cin>>choice;
        switch(choice)
        {

            case 1:
                cout<<"\nLargest Of 5 Numbers Is : "<<Largest(arr)<<endl;
                break;
            case 2:
                cout<<"\nSmallest Of 5 Numbers Is: "<<Smallest(arr)<<endl;
                break;
           case 3:
                cout<<"\nAverage Of 5 Numbers Is: "<<Average(arr)<<endl;
                break;
            case 4:
                cout<<"Exit....."<<endl;
                break;
            default:
                cout<<"Invalid Input."<<endl;
                break;
        }    
    }while(choice != 4);
    return 0;
}

