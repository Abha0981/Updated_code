#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data1, Node*next1)
    {
        data = data1;
        next = next1;
    }

    Node(int data2)
    {
        data = data2;
        next = nullptr;
    }

};


class Stack{
    public:
    Node* top = nullptr;
    int size = 0;

    void push(int x)
    {
        Node * newNode = new Node(x);
        newNode->next = top;
        top = newNode;
        cout<<"pushed element "<<top->data<<endl;
        size++;
    }

    void pop(){
        if(top != nullptr)
        {
            Node * temp = top;
            top = top->next;
            cout<<"popped element "<<temp->data<<endl;
            delete temp;
            
            size--;
        }
        else
        {
            cout<<"Stack is empty"<<endl;
        }

    }
    void printSize(){
        cout<<"Size of the stack "<<size<<endl;
    }
    void topelement(){
        if(top != nullptr)
        {
            cout<<"Top of the stack "<<top->data<<endl;
        }
        else
        {
            cout<<"Stack is Empty"<<endl;
        }
    }
};

int main()
{
    Stack s;
    s.push(10);
    s.push(90);
    s.printSize();
    s.topelement();
    s.push(20);
    s.pop();
    s.pop();
    s.topelement();
    s.push(22);
    s.printSize();
    s.topelement();
    return 0;
}