/*
1.	Write a C++ program to implement Queue using Array and perform the following operations on Queue:
•	enQueue() (to insert element in Queue)
•	deQueue() (to delete element from Queue)
•	Display() (Display all elements of Queue)
*/
#include <iostream>
#include <cstdlib>
#define SIZE 3
using namespace std;
int front = -1, rear = -1;
int Queue[SIZE];
void enQueue(int value)
{
    if(rear == SIZE -1)
    {
        cout<<"Queue is FULL!!! Insertion is not possible."<<endl;
    }
    else
    {
        if(front == -1 && rear == -1)
        {
            front = rear = 0;
        }
        else
        { 
                 rear++;
         }
        Queue[rear] = value;
    }
}
void deQueue()
{
    if(rear == -1 && front == -1)
    {
        cout<<"Queue is empty!!! Deletion is not possible."<<endl;
    }
    else
    {
        cout<<"Deleting Element: "<<Queue[front];
        front++;
        if(front > rear)
        {
            front = rear = -1;
        }
    }
}
void Display()
{
    if(rear == -1 && front == -1)
    {
        cout<<"Queue is empty."<<endl;
    }
    else
    {
        cout<<"Queue elements are: "<<endl;
        for(int i = front; i<=rear; i++)
        {
            cout<<Queue[i]<<" ";
        }
    }
}
int main()
{
    int  value , choice = 0;
    cout<<"\n--------MENU--------"<<endl;
    cout<<"1. enQueue."<<endl;
    cout<<"2. deQueue."<<endl;
    cout<<"3. Display."<<endl;
    cout<<"4. Exit."<<endl;
    do
    {
        cout<<"Enter Your Choice number: ";
        cin>>choice;
         switch(choice)
         {
             case 1:
                cout<<"Enter value to insert: "<<endl;
                cin>>value;
                enQueue(value);
                break;
             case 2:
                deQueue();
                break;
             case 3:
                Display();
                break;
             case 4:
                cout<<"Exit..."<<endl;
                break;
             default:
                 cout<<"Invalid choice."<<endl;
         }   
    }while(choice != 4);
    return 0;
}
