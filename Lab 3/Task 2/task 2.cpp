/*
Write the C++ Program to create a doubly linked list of n nodes and count the number of nodes. 
  Make sure to allocate dynamic memory using malloc().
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

int Count()
{
    int count = 0;
    Node* temp = head;

    while(temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    return count;
}

int main()
{
    int n;

    cout << "Enter number of nodes: ";
    cin >> n;

    Create(n);

    Display();

    cout << "Total number of nodes: " << Count();

    return 0;
}
