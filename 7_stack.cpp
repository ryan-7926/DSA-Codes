#define SIZE  5
#include<iostream>
using namespace std;

class stack
{
    int arr[5];
    int top;

public:
    stack(){ top = -1; }

    bool isEmpty()
    {
        return top == -1;
    }

    bool isFull()
    {
        return top == SIZE-1;
    }

    void push(int x)
    {
        if(isFull())
        {
            cout<<"\nStact Overflow.";
            return;
        }

        arr[++top] = x;
        cout<<"Element pushed successfully"<<endl<<endl;
    }

    void pop()
    {
        if(isEmpty())
        {
            cout<<"\nStack Underflow";
            return;
        }

        --top;
        cout<<"Element poped successfully"<<endl<<endl;
    }

    int peek()
    {
        if(isEmpty())
        {
            cout<<"\nStack Empty / no Elements in stack";
            return -1;
        }
        cout<<"Element peeked"<<endl;
        return arr[top];
    }

    void display()
    {
        if(isEmpty())
        {
            cout<<"\nStack is empty";
            return;
        }

        cout<<"\nStack Elements: ";
        for(int i =0; i<SIZE; i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

};

int main()
{
    stack s1;
    int a,b,c,d,e;

    s1.display();
    a=s1.peek();
    cout<<a<<endl;

    s1.pop();
    s1.push(5);
    s1.peek();
    
    s1.push(10);
    b=s1.peek();
    cout<<b<<endl;

    s1.push(15);
    c=s1.peek();
    cout<<c<<endl;

    s1.push(20);
    d=s1.peek();
    cout<<d<<endl;

    s1.push(25);
    e=s1.peek();
    cout<<e<<endl;

    s1.isFull();
    s1.display();

    s1.pop();
    s1.display();


    return 0;
}