#include<iostream>
using namespace std;

class Node
{
    public:

    int data;
    Node *next, *prev;

    Node(int val = 0 ): data(val)
    {
        next = prev = nullptr;

    }
};

class Deque
{
    Node *front, *rear;

    public:

    Deque()
    {
        front = rear = nullptr;
    }

    bool isempty()
    {
        return (front == nullptr);
    }

    void enqueuefront(int val)
    {
        Node *newNode = new Node(val);

        newNode->next = front;
        if(isempty())
        {
            front = rear = newNode;
        }
        else
        {
            front->prev = newNode;
            front = newNode;
        }

        cout<<"\nValue Inserted at front: "<<val<<endl;
    }

    void enqueuerear(int val)
    {
        Node *newNode = new Node(val);
        newNode->prev = rear;

        if(isempty())
        {
            front = rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }

        cout<<"\nValue inserted at rear: "<<val<<endl;
    }

    void dequeuefront()
    {
        if(isempty())
        {
            cout<<"\nQueue already Empty"<<endl;
            return;
        }

        Node *Temp = front;
        cout<<"\nDequeued Value from front: "<<front->data<<endl;

        front = front->next;
        if(isempty())
        {
            rear = nullptr;
        }
        else
        {
            front->prev = nullptr;
        }
        

        delete Temp;
    }

    void dequeuerear()
    {
        if(isempty())
        {
            cout<<"\nQueue already Empty"<<endl;
            return;
        }

        Node *Temp = rear;
        cout<<"\nDequeued Value at rear: "<<rear->data<<endl;

        rear = rear->prev;
        if(rear == nullptr)
        {
            front = nullptr;
        }
        else
        {
            rear->next = nullptr;
        }
        delete Temp;

    }

    int peekfront()
    {
        if(isempty())
        {
            cout<<"\nDeque is empty"<<endl;
            return -1;
        }
       
            cout<<"\nPeeked value from front: "<<front->data<<endl;
            return front->data;
    }

    int peekrear()
    {
        if(isempty())
        {
            cout<<"\nDeque is empty"<<endl;
            return -1;
        }
       
            cout<<"\nPeeked value from rear: "<<rear->data<<endl;
            return rear->data;
    }

    void display()
    {
         if(isempty())
        {
            cout<<"\nDeque is empty"<<endl;
            return;
        }

        Node *TrNo = front;
        cout<<"\n----Values----\n";
        while(TrNo != nullptr)
        {
            cout<<TrNo->data<<" ";
            TrNo = TrNo->next;
        }

        cout<<endl;     
    }

    ~Deque()
    {
        while(!isempty())
       {
         dequeuefront();
       }
    }

};

int main()
{
    Deque dq;
    dq.isempty();
    dq.display();
    dq.enqueuefront(10);
    dq.enqueuefront(20);
    dq.enqueuefront(30);
    dq.display();
    dq.enqueuerear(70);
    dq.enqueuerear(80);
    dq.enqueuerear(90);
    dq.display();

    dq.peekfront();
    dq.peekrear();
    dq.dequeuefront();
    dq.dequeuerear();
    dq.display();
    dq.display();
   

    return 0;
}