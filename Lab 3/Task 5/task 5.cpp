/*
Question: 1-Write the C++ program that uses functions to perform the following operations on doubly linked list. Also, Make sure to allocate dynamic memory using malloc().
i) Insertion.
• Insert at the beginning of the list.
• Insert at the end of the list.
• Insert at specific location in the list. 
ii) Deletion. 
• Deleting from Beginning of the list 
• Deleting from End of the list 
• Deleting a Specific Node
*/

#include <iostream>
#include <stdlib.h>
using namespace std;

class Node
{
public:
    int data;
    Node* next;
    Node* previous;
};

Node* head = NULL;

void Display()
{
    Node* temp = head;

    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

void InsertBeginning(int value)
{
    Node* newNode = (Node*)malloc(sizeof(Node));

    newNode->data = value;
    newNode->previous = NULL;
    newNode->next = head;

    if(head != NULL)
        head->previous = newNode;

    head = newNode;
}

void InsertEnd(int value)
{
    Node* newNode = (Node*)malloc(sizeof(Node));

    newNode->data = value;
    newNode->next = NULL;

    if(head == NULL)
    {
        newNode->previous = NULL;
        head = newNode;
        return;
    }

    Node* temp = head;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->previous = temp;
}

void InsertPosition(int value, int position)
{
    Node* newNode = (Node*)malloc(sizeof(Node));

    newNode->data = value;

    if(position == 1)
    {
        newNode->previous = NULL;
        newNode->next = head;

        if(head != NULL)
            head->previous = newNode;

        head = newNode;
        return;
    }

    Node* temp = head;

    for(int i = 1; i < position - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        cout << "Position not found!" << endl;
        return;
    }

    newNode->next = temp->next;
    newNode->previous = temp;

    if(temp->next != NULL)
        temp->next->previous = newNode;

    temp->next = newNode;
}

void DeleteBeginning()
{
    if(head == NULL)
        return;

    Node* temp = head;

    head = head->next;

    if(head != NULL)
        head->previous = NULL;

    free(temp);
}

void DeleteEnd()
{
    if(head == NULL)
        return;

    Node* temp = head;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    if(temp->previous != NULL)
        temp->previous->next = NULL;
    else
        head = NULL;

    free(temp);
}

void DeleteSpecific(int value)
{
    if(head == NULL)
        return;

    Node* temp = head;

    while(temp != NULL && temp->data != value)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        cout << "Node not found!" << endl;
        return;
    }

    if(temp->previous != NULL)
        temp->previous->next = temp->next;
    else
        head = temp->next;

    if(temp->next != NULL)
        temp->next->previous = temp->previous;

    free(temp);
}

int main()
{
    int value;
    int position;

    cout << "Enter value for first node: ";
    cin >> value;
    InsertEnd(value);

    cout << "Enter value for second node: ";
    cin >> value;
    InsertEnd(value);

    cout << "Enter value for third node: ";
    cin >> value;
    InsertEnd(value);

    cout << "Original List: ";
    Display();

    cout << "Enter value to insert at beginning: ";
    cin >> value;
    InsertBeginning(value);

    cout << "After insertion at beginning: ";
    Display();

    cout << "Enter value to insert at end: ";
    cin >> value;
    InsertEnd(value);

    cout << "After insertion at end: ";
    Display();

    cout << "Enter value to insert: ";
    cin >> value;

    cout << "Enter position: ";
    cin >> position;

    InsertPosition(value, position);

    cout << "After insertion at position: ";
    Display();

    cout << "Deleting from beginning..." << endl;
    DeleteBeginning();
    Display();

    cout << "Deleting from end..." << endl;
    DeleteEnd();
    Display();

    cout << "Enter value to delete: ";
    cin >> value;

    DeleteSpecific(value);

    cout << "After deleting specific node: ";
    Display();

    system("pause");

    return 0;
}
