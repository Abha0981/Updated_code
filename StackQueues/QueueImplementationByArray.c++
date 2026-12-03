#include<iostream>
using namespace std;

class Queue{
    int start =-1;
    int end = -1;
    int q[size];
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
        else if(currentSize == size)
        {
            cout<<"Queue is full"<<endl;
            return -1;
        }
        else
        {
            start = (start+1)%size;
        }
    }
    int pop(){}
    int top(){}
    int size(){}
    
};
int main()
{
    int size = 5;
    return 0;
}