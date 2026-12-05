/*
Question: 3-Write the C++ Program to Swap the two Nodes in Doubly Linked List without modifying the data. Make sure to allocate dynamic memory using malloc().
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

void Create(int n)
{
    Node* temp;
    Node* newNode;

    for(int i = 1; i <= n; i++)
    {
        newNode = (Node*)malloc(sizeof(Node));

        cout << "Enter value for node " << i << ": ";
        cin >> newNode->data;

        newNode->next = NULL;
        newNode->previous = NULL;

        if(head == NULL)
        {
            head = newNode;
        }
        else
        {
            temp = head;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newNode;
            newNode->previous = temp;
        }
    }
}

void Display()
{
    Node* temp = head;

    cout << "Doubly Linked List: ";

    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

void SwapNodes(int value1, int value2)
{
    Node* first = head;
    Node* second = head;

    while(first != NULL && first->data != value1)
    {
        first = first->next;
    }

    while(second != NULL && second->data != value2)
    {
        second = second->next;
    }

    if(first == NULL || second == NULL)
    {
        cout << "Node not found!" << endl;
        return;
    }

    if(first == second)
        return;

    Node* temp;

    temp = first->previous;
    first->previous = second->previous;
    second->previous = temp;

    temp = first->next;
    first->next = second->next;
    second->next = temp;

    if(first->previous != NULL)
        first->previous->next = first;
    else
        head = first;

    if(second->previous != NULL)
        second->previous->next = second;
    else
        head = second;

    if(first->next != NULL)
        first->next->previous = first;

    if(second->next != NULL)
        second->next->previous = second;
}

int main()
{
    int n;
    int value1;
    int value2;

    cout << "Enter number of nodes: ";
    cin >> n;

    Create(n);

    cout << "Original List: ";
    Display();

    cout << "Enter first node value: ";
    cin >> value1;

    cout << "Enter second node value: ";
    cin >> value2;

    SwapNodes(value1, value2);

    cout << "After Swapping: ";
    Display();

    system("pause");

    return 0;
}
