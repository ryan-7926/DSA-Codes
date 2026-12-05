#include<iostream>
using namespace std;

 class Node
    {
        public:
            int data;
            Node *next;

        Node(int val)
            {
                data = val;
                next = nullptr;
            }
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
            cout<<"\nElement added Successfully"<<endl;
            return;
        }

        if(front == rear)
        {
            front->next = newNode;
            rear = newNode;
        }

        else
        {
            rear->next = newNode;
            rear = newNode;
        }

        cout<<"\nElement added Successfully"<<endl;
    }

    void dequeue()
    {
        if(isempty())
        {
            cout<<"\nQueue is already empty"<<endl;
            return;
        }
        Node *Temp = front;
        if(front == rear)
        {
            front = rear = nullptr;
        }
        else
        {
            front = front->next;
        }
        cout<<"\nElement removed successfully"<<endl;
        delete Temp;
    }

    void display()
    {
        if(isempty())
        {
            cout<<"\nQueue is already empty"<<endl;
            return;
        }

        cout<<"\n-----Queue Elements-----"<<endl;
        for(Node *i = front; i != nullptr; i = i->next)
        {
            cout<<i->data<<" ";
        }
    }

    void peek()
    {
          if(isempty())
        {
            cout<<"\nQueue is already empty"<<endl;
            return;
        }

        cout<<"\nFront Element = "<<front->data<<endl;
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