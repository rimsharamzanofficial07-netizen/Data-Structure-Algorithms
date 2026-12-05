/*
 Practice the creation and operations of stack with linked list and Array.
•  Overflow: Jab stack full ho.
•  Underflow: Jab empty stack se Pop karne ki koshish ho.
  */
// b) Using array.

#include <iostream>
#include <cstdlib>
#define SIZE 4
using namespace std;
int stack[SIZE], top = -1;
void Push(int value)
{
	if(top == SIZE-1)
	{
		cout<<"Stack is full!!! Insertion is not possible!"<<endl;
	}
	else
	{
		top++;
		stack[top] = value;
		cout<<"Inserted."<<endl;
	}
}
void Pop()
{
	if(top == -1)
	{
		cout<<"\nStack is empty!!! Pop function could not work now."<<endl;
	}
	else
	{
		cout<<"Deleted Successfully."<<stack[top]<<endl;
		top--;
	}
}
void Display()
{
	if(top == -1)
	{
		cout<<"\nStack is empty."<<endl;
	}
	else
	{
		cout<<"\nStack Elements are: "<<endl;
		for(int i = 0; i<=top; i++)
		{
			cout<<stack[i]<<" ";
		}
		cout<<endl;
	}
}
int main()
{
	int value, choice;
	do
	{
		cout<<"\n********MENU********"<<endl;
		cout<<"WHAT YOU WANT TO DO IN STACK?"<<endl;
		cout<<"1. PUSH"<<endl;
		cout<<"2. POP"<<endl;
		cout<<"3. DISPLAY"<<endl;
		cout<<"4. EXIT."<<endl;
		cout<<"Enter Your Choice Number: ";
		cin>>choice;
		switch(choice)
		{
			case 1:
				cout<<"\nEnter Value to insert: ";
				cin>>value;
				Push(value);
				break;
			case 2:
				Pop();
				break;
			case 3:
				Display();
				break;
			case 4:
				cout<<"Exit...."<<endl;
				break;
			default:
				cout<<"\nInvalid Input!!!"<<endl;
		}
	}while(choice != 4);
	return 0;
}
