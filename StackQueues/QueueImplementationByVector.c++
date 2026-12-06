#include<iostream>
#include <vector>
using namespace std;

class Queue{
    int start =-1;
    int end = -1;
    vector<int> q = vector<int>(5);
    int currentSize = 0;
    public:
    int push(int x){
        if(currentSize == q.size())
        {
            cout<<"Queue is full"<<endl;
            return -1;
            
        }
        if(currentSize == 0)
        {
            start=end=0;
        }
        
        else
        {
        end = (end+1)%q.size();
        }
        
        q[end]= x;
        cout<<"pushed element: "<<q[end]<<endl;
        currentSize++;
        return 0;
    }
    int pop(){
        if(currentSize == 0)
        {
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        cout<<"Element popped is "<<q[start]<<endl;
        start = (start+1)%q.size();
        currentSize--;
        return 0;
    }
    int top(){
        if(currentSize == 0)
        {
            cout<<"Queue is empty there is no top element"<<endl;
            return -1;
        }
        cout<<"Top element is "<<q[start]<<endl;
        return 0;
    }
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
    q.push(20);
    q.push(1);
    q.push(10);
    q.push(100);
    q.push(90);
    q.push(203);
    q.pop();
    q.pop();
    q.top();
    q.sizeOfQueue();
    q.push(5);
    q.push(9);
    q.push(10);
    return 0;
}