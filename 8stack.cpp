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
            cout<<"\nStack Overflow.";
            return;
        }

        arr[++top] = x;
        cout<<"\nElement pushed successfully"<<endl<<endl;
    }

    void pop()
    {
        if(isEmpty())
        {
            cout<<"\nStack Underflow";
            return;
        }

        --top;
        cout<<"Element popped successfully"<<endl<<endl;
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

        cout << "\ntop = " << top;
        cout<<"\nStack Elements: ";
        for(int i =0; i<= top; i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

    void RemoveAllElements()
    {
        top = -1;
        cout<<"\nAll Elements removed successfully";
    }

};

int main()
{
    stack s1;
    int ch;

    while(1)
    {
        cout<<"\nSelect any option: \n1-Push(int x) \n2-Pop( ) \n3-Peek( ) \n4-Display( ) \n5-IsEmpty( ) \n5-IsFull( ) \n7-Remove all Elements \n8-Exit "<<endl<<endl;
        cin>>ch;

        switch (ch)
        {
        case 1:
            int val;
            cout<<"Enter the value: ";
            cin>>val;
            s1.push(val);

            break;

        case 2:
            s1.pop();
            break;

        case 3:
            int a;
            a=s1.peek();
            cout<<"Peeked Value = "<<a;
            break;

        case 4:
            s1.display();
            break;

        case 5:
            if(s1.isEmpty())
                cout<<"\nStack is Empty";
            else    
                cout<<"\nNot Empty";
            break;

        case 6:
            if(s1.isFull())
                cout<<"\nStack is Full";
            else    
                cout<<"\nNot Full";
            break;

        case 7:
            s1.RemoveAllElements();
            break;

        case 8:
            cout<<"\nExiting Program...";
            exit(0);
       
        default:
            cout<<"\nInvalid Option";
            break;
        }



    }

    return 0;
}
