/*
Question: 2- Write the C++ Program to Sort the Elements of the Doubly Linked List in ascending and descending order. Make sure to allocate dynamic memory using malloc().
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

void Ascending()
{
    Node* temp = head;
    Node* temp2;
    int value;

    while(temp != NULL)
    {
        temp2 = temp->next;

        while(temp2 != NULL)
        {
            if(temp->data > temp2->data)
            {
                value = temp->data;
                temp->data = temp2->data;
                temp2->data = value;
            }

            temp2 = temp2->next;
        }

        temp = temp->next;
    }
}

void Descending()
{
    Node* temp = head;
    Node* temp2;
    int value;

    while(temp != NULL)
    {
        temp2 = temp->next;

        while(temp2 != NULL)
        {
            if(temp->data < temp2->data)
            {
                value = temp->data;
                temp->data = temp2->data;
                temp2->data = value;
            }

            temp2 = temp2->next;
        }

        temp = temp->next;
    }
}

int main()
{
    int n;

    cout << "Enter number of nodes: ";
    cin >> n;

    Create(n);

    cout << "\nOriginal List: ";
    Display();

    Ascending();

    cout << "Ascending Order: ";
    Display();

    Descending();

    cout << "Descending Order: ";
    Display();

    system("pause");

    return 0;
}
