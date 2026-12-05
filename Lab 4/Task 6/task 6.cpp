/*
  Write a C++ Program to performs the following operations on stack using STL:
o	Find the size of stack
o	Display the Top element of stack
o	Display Stack from bottom to top
o	Display Stack from Top to Bottom
*/

#include <iostream>
#include <stack>
using namespace std;
int main()
{
    stack<int>s;
    s.push(10);
    s.push(4);
    s.push(7);
    s.push(2);
    cout<<"\nSize of stack is: "<<s.size()<<endl;
    cout<<"Top Element is: "<<s.top()<<endl;
    cout<<"Elements from bottom to top are: "<<endl;
    int A[4], i = 0;
    while(!s.empty())
    {
        A[i] = s.top();
        s.pop();
        i++;
    }
    for(int j = i-1; j>=0; j--)
    {
        cout<<A[j]<<" ";
    }
    cout<<endl;
    return 0;
}
```[cite: 24]

Agar is code ka baqi hissa ya question bhi hai to bhej dein, waise hi set kar deta hoon.
