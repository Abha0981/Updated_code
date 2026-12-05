#include<iostream>
using namespace std;

class Queue{
    int start =-1;
    int end = -1;
    int q[5];
    int currentSize = 0;
    public:
    int push(int x){
        if(currentSize == 0)
        {
            cout<<"queue is Empty"<<endl;
            start++;
            end++;
            return -1;
        }
        else if(currentSize == 5)
        {
            cout<<"Queue is full"<<endl;
            return -1;
        }
        else
        {
            start = (start+1)%5;
        }
    }
    int pop(){}
    int top(){}
    int sizeOfQueue(){}
    
};
int main()
{
    Queue q;
    q.pop();
    return 0;
}