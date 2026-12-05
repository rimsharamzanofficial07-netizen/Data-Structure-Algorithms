//Linked list implementation in C++
  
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
