/*
1.	Write a C++ program to implement Priority Queue of 10 elements using Arrays and perform the following operations on Queue:
•	enQueue() (to insert element in Queue)
•	deQueue() (to delete element from Queue)
•	Display()  (Display all elements of Queue)
*/

#include <iostream>
#define SIZE 10
using namespace std;
int Queue[SIZE];
int Priority[SIZE];
int count = 0;
void enQueue(int value, int priority)
{
    if (count == SIZE)
    {
        cout << "Queue is Full!!! Insertion is not possible." << endl;
    }
    else
    {
        int i = count - 1;

        while (i >= 0 && Priority[i] > priority)
        {
            Queue[i + 1] = Queue[i];
            Priority[i + 1] = Priority[i];
            i--;
        }
        Queue[i + 1] = value;
        Priority[i + 1] = priority;
        count++;

        cout << "Successfully Inserted!!!" << endl;
    }
}
void deQueue()
{
    if (count == 0)
    {
        cout << "Queue is Empty!!! Deletion is not possible." << endl;
    }
    else
    {
        cout << "Deleting Element: " << Queue[0] << endl;
        for (int i = 0; i < count - 1; i++)
        {
            Queue[i] = Queue[i + 1];
            Priority[i] = Priority[i + 1];
        }
        count--;
    }
}
void Display()
{
    if (count == 0)
    {
        cout << "Queue is Empty!!!" << endl;
    }
    else
    {
        cout << "Displaying Elements:" << endl;
        for (int i = 0; i < count; i++)
        {
            cout << Queue[i] << " Priority: "
                 << Priority[i] << endl;
        }
    }
}
int main()
{
    int value, priority, choice;
    do
    {
        cout << "\n-------- MENU --------" << endl;
        cout << "1. enQueue" << endl;
        cout << "2. deQueue" << endl;
        cout << "3. Display" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                cout << "Enter priority (1 = highest): ";
                cin >> priority;
                enQueue(value, priority);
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
    } while (choice != 4);
    return 0;
}

