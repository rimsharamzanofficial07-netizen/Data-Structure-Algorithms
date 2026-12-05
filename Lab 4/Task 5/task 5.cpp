//2.	Write a C++ Program to swap the contents of one stack with another stack of same type.

#include <iostream>
#include <stack>
using namespace std;
int main()
{
	stack<int>s1, s2;
	s1.push(10);
	s1.push(4);
	s1.push(7);
	s1.push(2);
	s2.push(12);
	s2.push(1);
	s2.push(6);
	s2.push(9);
	stack<int>temp = s1;
	cout<<"\nBefore Swapping Elements of 1st stack are: "<<endl;
	while(!temp.empty())
	{
		cout<<temp.top()<<" ";
		temp.pop();
	}
    temp = s2;
	cout<<"\nBefore Swapping Elements of 2nd stack are: "<<endl;
	while(!temp.empty())
	{
		cout<<temp.top()<<" ";
		temp.pop();
	}
	swap(s1, s2);
	temp = s1;
	cout<<"\nAfter Swapping Elements of 1st stack are: "<<endl;
	while(!temp.empty())
	{
		cout<<temp.top()<<" ";
		temp.pop();
	}
	temp = s2;
	cout<<"\nAfter Swapping Elements of  stack are: "<<endl;
	while(!temp.empty())
	{
		cout<<temp.top()<<" ";
		temp.pop();
	}
	return 0;
}
