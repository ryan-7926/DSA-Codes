#include<iostream>
using namespace std;

class Node
{
    public:

    int data;
    Node *next;

        Node(int val = 0) : data(val), next(nullptr)
        {   }

};

class Queue
{
    Node *front;
    Node *rear;

    public:

    Queue()
    {
        front = rear = nullptr;
    }

    bool isempty()
    {
        return (front == nullptr);
    }

    void enqueue(int val)
    {
        Node *newNode = new Node(val);

        if(isempty())
        {
            front = rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }
        cout<<"Value added: "<<val<<endl<<endl;
        rear->next = front;
    }

    void dequeue()
    {
        if(isempty())
        {
            cout<<"Queue is already Empty"<<endl;
            return;
        }

        if(rear == front)
        {
            delete front;
            cout<<"Value Removed: "<<front->data<<endl<<endl;
            front = rear = nullptr;

        }
        else
        {
            Node *Temp = front;
            front = front->next;
            rear->next = front;

            cout<<"Value Removed: "<<Temp->data<<endl<<endl;
            delete Temp;

        }

    }

    void peek()
    {
        if(isempty())
        {
            cout<<"Queue is Empty"<<endl;
            return;
        }

        cout<<"Value at Front is: "<<front->data<<endl<<endl;
    }

    void display()
    {
        if(isempty())
        {
            cout<<"Queue is Empty"<<endl;
            return;
        }

        Node *t = front;
        cout<<"\n----Display Values----"<<endl;

        do
        {
            cout<<t->data<<" ";
            t = t->next;
        }
        while(t != front);

        cout<<endl<<endl;

    }

};


int main()
{

    Queue q;
    q.dequeue();
    q.peek();


    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);  
    q.enqueue(40);
    q.enqueue(50);

    q.peek();
    q.display();
    q.dequeue();
    q.display();
    q.dequeue();
    q.display();
    q.dequeue();
    q.display();
    q.dequeue();
    q.display();
    q.dequeue();
    
    
    q.display();
    

    return 0;
}