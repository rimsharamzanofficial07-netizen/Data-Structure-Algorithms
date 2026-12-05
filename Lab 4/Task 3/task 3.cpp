// STACK USING LINKED LIST

#include<iostream>
using namespace std;

class Node                                          // Node class for linked list stack
{
public:
    int data;
    Node *next;
    void push(int);                                 // Push element onto stack
    void pop();                                     // Pop top element from stack
    void display();                                 // Display stack elements
};

Node *top = NULL;                                   // Top pointer of stack

int main()
{
    int choice, value;
    Node obj;
    cout<<"\n:: Stack using Linked List ::\n";
    while(1)
    {
        cout<<"\n****** MENU ******\n";
        cout<<"1. Push\n2. Pop\n3. Display\n4. Exit\n";
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice)
        {
            case 1: cout<<"Enter the value to be insert: ";
                    cin>>value;
                    obj.push(value);
                    break;
            case 2: obj.pop();
                    break;
            case 3: obj.display(); break;
            case 4: exit(0);
            default: cout<<"\nWrong selection!!! Please try again!!!\n";
        }
    }
}

void Node:: push(int value)                         // Insert new node at top
{
    Node *newNode;
    newNode = new Node;
    newNode->data = value;
    if(top == NULL)
        newNode->next = NULL;
    else
        newNode->next = top;
    top = newNode;
    cout<<"\nInsertion is Success!!!\n";
}

void Node:: pop()                                   // Remove top node from stack
{
    if(top == NULL)
        cout<<"\nStack is Empty!!!\n";
    else
    {
        Node *temp = top;
        cout<<"\nDeleted element:"<< temp->data;
        top = temp->next;
        delete temp;
    }
}

void Node:: display()                               // Print stack from top to bottom
{
    if(top == NULL)
        cout<<"\nStack is Empty!!!\n";
    else
    {
        Node *temp = top;
        while(temp->next != NULL)
        {
            cout<<temp->data<<" ";
            temp = temp -> next;
        }
        cout<<temp->data<<endl;
    }
}

/*
Output:

****** MENU ******
1. Push
2. Pop
3. Display
4. Exit
Enter your choice: 1
Enter the value to be insert: 3

Insertion is Success!!!

****** MENU ******
1. Push
2. Pop
3. Display
4. Exit
Enter your choice: 4
*/
