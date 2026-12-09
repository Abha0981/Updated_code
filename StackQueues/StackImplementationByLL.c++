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
    Node* top;
    int size = 0;

    void push()
    {
        
    }

    void pop(){

    }
    void size(){
        cout<<"Size of the stack "<<size<<endl;
    }
    void top(){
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
    return 0;
}