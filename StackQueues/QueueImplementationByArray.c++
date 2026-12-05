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
            end = (end+1)%5;
            q[end]= x;
            currentSize++;
        }
    }
    int pop(){
        if(currentSize == 0)
        {
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        start = (start+1)%5;
        cout<<"Element popped is "<<q[start]<<endl;
        currentSize--;
        return 0;
    }
    int top(){}
    int sizeOfQueue()
    {
        cout<<"Size of Queue "<<currentSize<<endl;
        return currentSize;

    }
    
};
int main()
{
    Queue q;
    q.pop();
    return 0;
}