/*
2.	Write a C++ program to implement Queue using Linked list and perform the following operations on Queue:
•	enQueue() (to insert element in Queue)
•	deQueue() (to delete element from Queue)
•	Display() (Display all elements of Queue)
*/

#include <iostream>
using namespace std;
class Node
{
  public:
    int value;
    Node * next;
    Node * front = NULL; 
    Node * rear  = NULL; 
    void enQueue(int value)
    {
        Node * newNode = new Node;
        newNode -> value = value;
        newNode -> next = NULL;
        if(front == nullptr && rear == nullptr)
        {
            front = newNode;
            rear = newNode;
        }
        else
        {
            rear -> next = newNode;
            rear = newNode;
        }
    }
    void deQueue()
    {
        if(front == NULL && rear == NULL)
        {
            cout<<"Queue is Empty!!! Deletion is not possible."<<endl;
        }
        else
        {
            Node * temp = front;
            cout<<"Deleting element: "<<front->value<<endl;
            front = front -> next;
            if(front == nullptr)
            {
                rear = NULL;
            }
            delete temp;
        }
    }
    void Display()
    {
        if(front == NULL && rear == NULL)
        {
            cout<<"Queue is Empty!!!"<<endl;
        }
        else
        {
            Node * temp = front;
            cout<<"Displaying Elements: "<<endl;
            while(temp != NULL)
            {
                   cout<< temp -> value<<endl;
                   temp = temp -> next;
            }
        }
    }
}n;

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
                n.enQueue(value);
                break;
             case 2:
                n.deQueue();
                break;
             case 3:
                n.Display();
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
