// Write a C++ Program to Sort a stack using one temporary stack.

#include <iostream>
#include <stack>
using namespace std;
int main()
{
    stack<int> S, Temp;
    S.push(4);
    S.push(1);
    S.push(3);
    S.push(2);
    while(!S.empty())
    {
        int value = S.top();
        S.pop();
        while(!Temp.empty() && Temp.top() > value)
        {
            S.push(Temp.top());
            Temp.pop();
        }
        Temp.push(value);
    }
    S = Temp;
    cout << "Sorted Stack: " << endl;
    while(!S.empty())
    {
        cout << S.top() << " ";
        S.pop();
    }
    return 0;
}
