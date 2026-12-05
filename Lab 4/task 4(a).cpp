/*
Question: 1. Practice the creation and operations of stack with linked list and Array.
- Overflow: Jab stack full ho.
- Underflow: Jab empty stack se Pop karne ki koshish ho.
*/

//   a) Using Linked List
#include <iostream>
#include <cstdlib>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    void push(int);
    void pop();
    void display();
};
Node *top = NULL;
int main()
{
    int choice, value;
    Node obj;
    cout << "\n:: Stack using Linked List ::\n";
    do
    {
        cout << "\n******* MENU *******\n";
        cout << "1. Push\n2. Pop\n3. Display\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch(choice)
        {
            case 1: cout << "Enter the value to be inserted: ";
                    cin >> value;
                    obj.push(value);
                    break;
            case 2: obj.pop();
                    break;
            case 3: obj.display();
                    break;
            case 4: cout<<"Exit."<<endl;
                    default: cout << "\nWrong selection!!! Please try again!!!\n";
        }
    } while(choice != 4);
}
void Node::push(int value)
{
    Node *newNode;
    newNode = new Node;
    newNode->data = value;
    if(top == NULL)
    {
        newNode->next = NULL;
    }
    else
    {
        newNode->next = top;
    }
    top = newNode;
    cout << "\nInsertion is Success!!!\n";
}

void Node::pop()
{
    if(top == NULL)
    {
        cout << "\nStack is Empty!!!\n";
    }
    else
    {
        Node *temp = top;
        cout << "\nDeleted element: " << temp->data;
        top = temp->next;
        delete temp;
    }
}

void Node::display()
{
    if(top == NULL)
    {
        cout << "\nStack is Empty!!!\n";
    }
    else
    {
        Node *temp = top;
        cout << "\nStack Elements are: ";
        while(temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
}
