//Singly Linked list implementation in C++
  
#include <iostream>
using namespace std;     
class Node              // Creating a node
{
   public:
  int value;
  Node* next;
};
int main() 
{
                         //Declare pointers
  Node* head;           //head will point to the first node

                        // memory allocation 
  Node* one = new Node();
  Node* two = new Node();
  Node* three = new Node();
                        // Assign value values
  one->value = 1;
  two->value = 2;
  three->value = 3;
                          // Connect nodes
  one->next = two;
  two->next = three;
  three->next = NULL;
                          // Traverse and print the linked list
  head = one;
  while (head != NULL)
    {
    cout << head->value;
    head = head->next;
    }
}

//Function to print the nodes of the linked list.
  void printList()
  {
    Node* temp = head;
    if (head == NULL)              // Check for empty list.
    {                 
        cout << "List empty" << endl;
        return;
    }
    while (temp != NULL)           // Traverse the list.
    {             
        cout << temp->data << " ";
        temp = temp->next;
    }
  }	

//Function to Sort singly linked list in Ascending order
void sorting()
{
	node *a, *b;
	int ptr;
	if(head==NULL){
		cout<<"List is Empty "<<endl;
	}
	else
  {
		for(a=head; a->next!=NULL; a=a->next)
    {
			for(b=a->next; b!=NULL; b=b->next)
      {
				if (a->data > b->data)
        {
					ptr=a->data;
					a->data=b->data;
					b->data=ptr;
				}
			}
		}
	}
}
