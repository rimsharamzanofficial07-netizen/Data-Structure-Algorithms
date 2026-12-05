//IMPLEMENTATION OF DOUBLE LINKED LIST

#include <iostream>
using namespace std;      
class Node              // Creating a node
{
   public:
  int value;
  Node* next;
  Node* prev;
};
int main()
{
  Node* head;
  Node* one = NULL;
  Node* two = NULL;
  Node* three = NULL;
  
  one = new Node();             // memory allocation 
  two = new Node();
  three = new Node();
  
  one->value = 1;                // Assign value values
  two->value = 2;
  three->value = 3;

  one->next = two;                // Connect nodes
  one->prev=NULL;
  two->next = three;
  two->prev=one;
  three->next = NULL;
  three->prev=two;
  
  head = one;                    // Save address of first node in head
}	


//CREATING DOUBLE LINKED LIST AND DISPLAY 
//Creating double linked list and displaying the list 

#include <iostream>
#include<stdlib.h>
using namespace std;
// Creating a node
class node 
{
  public:
  	int data;
  	node* next;
  	node* previous;
  	void insert(int n);
  	void display();
};
node *head=NULL;
void node::insert(int n)
{
                                // Create new node
	node *temp= new node;         //new node memory allocation
	temp->data=n;                 
	temp->next=NULL;
	if(head==NULL)
  {
		temp -> previous = NULL;
		head=temp;
	}
	else
  {
		node *ptr=head;
		while(ptr->next!=NULL)
		{
			ptr=ptr->next;
		}
		ptr->next=temp;
		temp -> previous = ptr;
	}
	cout<<"\nInsertion success!!!"; 
}
void node::display()
{
	if(head==NULL)
  {
		cout<<"list is Empty : "<<endl;
	}
	else
  {
		node *ptr=head;
		cout<<"List Value are: ";
		while(ptr!=NULL)
    {
			cout<<ptr->data<< " ";
			ptr=ptr->next;
		}
		cout<<endl;
	}
} 
int main()
{
	node obj;
	obj.insert(2);
	obj.insert(5);
	obj.insert(1);
	obj.insert(8);
	obj.insert(9);
	obj.insert(9);
	obj.insert(9);
	obj.display();
}	
/*
  Output
Insertion success!!!
Insertion success!!!
Insertion success!!!
Insertion success!!!
Insertion success!!!
Insertion success!!!
Insertion success!!!
List Value are: 2 5 1 8 9 9 9
  */


//SEARCHING SPECIFIC NODE IN DOUBLE LINKED LIST
	int seachValue(int target)
{
	if (head==NULL)
  {
		cout<<"Target Not Found";
	}
	node *curr=head;
	while(curr!=NULL)
  {
		if(curr->data==target)
    {
			cout<<"Target found";
		}
		curr=curr->next;
	}
	cout<<"Target not found ";
}	
                                      //REVERSE DOUBLE LINKED LIST
	void reverse()
  {
	node*temp = NULL;
	node *current = head;
	                                // swap nodes
	while (current != NULL)
  {
		temp = current->previous;
		current->previous = current->next;
		current->next=temp;
		current= current->previous;
	}
             if(temp!=NULL)
             {
                    head=temp->previous;
               }
  }


//TRAVERSAL FORWARD/BACKWARD
//Forward and Backward traversal in Double Linked list 
	void traversal()
  {
	if(head==NULL)
  {
		cout<<"list is Empty : "<<endl;
	}
	else
  {
		node *ptr=head, *temp;
		cout<<endl<<"Forward  Traversal :";
		while(ptr!=NULL)
    {
			cout<<ptr->data<< " ";
			temp= ptr;
			ptr=ptr->next;
		}
		cout<<endl<<"Backward Traversal :";
		while(temp)
    {
			cout<<temp->data<< " ";
			temp=temp->previous;
		}
		cout<<endl;
	}
}	
