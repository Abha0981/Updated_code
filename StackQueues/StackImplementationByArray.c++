#include <iostream>
using namespace std;

class stack
{
    int top = -1;
    int st[10];

public:
    int push(int x)
    {
        if (top > 9)
        {
            cout << "stack is full" << endl;
            return -1;
        }
        top++;
        st[top] = x;
        cout << "Element pushed into stack " << st[top] << endl;
        return 0;
    }
    int topElement()
    {
        if (top == -1)
        {
            cout << "Empty stack hai" << endl;
            return -1;
        }
        cout << "Top of the stack" << endl;
        cout << st[top] << endl;
        return st[top];
    }
    int pop()
    {
        if (top == -1)
        {
            cout << "stack is empty nahi kar skte pop" << endl;
            return -1;
        }
        top--;
        cout << "Element popped from stack " << st[top] << endl;
        return st[top];
    }
};

int main()
{
    int arr[10];
    stack s;
    s.push(1);
    s.push(1);
    s.push(1);
    s.push(1);
    s.push(1);
    s.push(1);
    s.push(1);
    s.pop();
    s.pop();
    s.push(1);
    s.push(1);
    s.push(1);
    s.topElement();
    s.push(1);
    s.push(1);
    s.push(1);
    s.push(1);
    s.push(1);
    s.push(1);
    return 0;
}