/*
1.	Write a C++ program to implement Circular Queue of 10 elements using Arrays and perform the following operations on Queue:
•	enQueue() (to insert element in Queue)
•	deQueue() (to delete element from Queue)
•	Display()  (Display all elements of Queue)
*/

#include <iostream>
#include <cstdlib>
#define SIZE 10
using namespace std;
int Queue[SIZE];
int front = -1, rear = -1;
void enQueue(int value)
{
    if(front == 0 && rear == SIZE -1 || front == rear + 1)
    {
        cout<<"Queue is Full!!! Insertion is not possible."<<endl;
    }
    else
    {
        if(rear == SIZE -1 && front != 0)
        {
            rear = -1;
        }
        rear++;
        Queue[rear] = value;
        if(front == -1)
        {
            front = 0;
        }
        cout<<"Successfully Inserted!!!"<<endl;
    }
}
void deQueue()
{
    if(front == -1 && rear == -1)
    {
        cout<<"Queue is Empty!!! Deletion is not possible."<<endl;
    }
    else
    {
        cout<<"Deleting Element: "<<Queue[front]<<endl;
        if(front == rear)
        {
            rear = front = -1;
        }
        else
        {
            front++;
            if(front == SIZE)
            {
                front = 0;
            }
        }
    }
}
void Display()
{
    if(front == -1 && rear == -1)
    {
        cout<<"Queue is Empty!!!"<<endl;
    }
    else
    {
        cout<<"Dispalying Elements: "<<endl;
        if(front <= rear)
        {
            for(int i = front; i<=rear; i++)
            {
                   cout<<Queue[i]<<" "; 
            }
        }
        else
        {
            for(int i = front; i<=SIZE-1; i++)
            {
                   cout<<Queue[i]<<" "; 
            }
            for(int i = 0; i<=rear; i++)
            {
                    cout<<Queue[i]<<" ";
            }
        }
    }
}
int main() 
{
    int value, choice;
    do
    {
        cout << "\n-------- MENU --------" << endl;
        cout << "1. enQueue" << endl;
        cout << "2. deQueue" << endl;
        cout << "3. Display" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch(choice)
        {
            case 1:
                cout << "Enter value to insert: ";
                cin >> value;
                enQueue(value);
                break;
            case 2:
                deQueue();
                break;
            case 3:
                Display();
                break;
            case 4:
                cout << "Exit..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while(choice != 4);
    return 0;
}

