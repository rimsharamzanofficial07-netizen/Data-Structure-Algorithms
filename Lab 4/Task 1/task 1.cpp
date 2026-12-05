//STACK OPERATIONS USING ARRAYS

#include <iostream>
#include <cstdlib>
#define SIZE 10
using namespace std;
                                        // Function declarations
void push(int);
void pop();
void display();
                                        // Stack and top
int stack[SIZE], top = -1;
int main()
{
    int value, choice;
    while (1)
    {
        cout << "\n\n***** MENU *****\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Display\n";
        cout << "4. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;
      
  switch (choice)
        {
            case 1:
                cout << "Enter the value to be inserted: ";
                cin >> value;
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                cout << "\nWrong selection!!! Try again!!!";
        }
    }

    return 0;
}
                                                // Push operation
void push(int value)
{
    if (top == SIZE - 1)
    {
        cout << "\nStack is Full!!! Insertion is not possible!!!";
    }
    else
    {
        top++;
        stack[top] = value;

        cout << "\nInsertion successful!!!";
    }
}
                                              // Pop operation
void pop()
{
    if (top == -1)
    {
        cout << "\nStack is Empty!!! Deletion is not possible!!!";
    }
    else
    {
        cout << "\nDeleted: " << stack[top];
        top--;
    }
}
                                                  // Display operation
void display()
{
    if (top == -1)
    {
        cout << "\nStack is Empty!!!";
    }
    else
    {
        cout << "\nStack elements are:\n";

        for (int i = top; i >= 0; i--)
        {
            cout << stack[i] << " ";
        }

        cout << endl;
    }
}

/*
Output
	***** MENU *****
1. Push
2. Pop
3. Display
4. Exit
Enter your choice: 1
Enter the value to be inserted: 4

Insertion successful!!!

***** MENU *****
1. Push
2. Pop
3. Display
4. Exit
Enter your choice: 3

Stack elements are:
4

***** MENU *****
1. Push
2. Pop
3. Display
4. Exit
Enter your choice: 4
*/

