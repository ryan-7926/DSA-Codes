#include<iostream>
#define SIZE 5
using namespace std;

class Queue
{
    private:
        int item[SIZE], front, rear;
    public:

        Queue()
        {
            front = -1;
            rear = -1;
        }

        bool isempty()
        {
            return (front == -1);
        }

        bool isfull()
        {
            return (rear == SIZE-1);
    
        }

        void enqueue(int val)
        {
            if(isfull())
            {
                cout<<"Queue is already full"<<endl;
                return;
            }

            if(isempty())
            {
                front = 0;
            }

            item[++rear] = val;
            cout<<"Inserted "<< val <<endl;


        }

        void dequeue()
        {
            if(isempty())
            {
                cout<<"Queue is already empty"<<endl;
                return;
            }

            cout<< "Deleted " << item[front]<<endl;
            if(front == rear)
            {
                front = rear = -1;
            }
            else 
                front++;
        
        }

        int peekfront()
        {
            if(isempty())
            {
                cout<<"Queue is empty"<<endl;
                return -1;
            }

            return item[front];
        }

        void display()
        {
            if(isempty())
            {
                cout<<"Queue is empty"<<endl;
                return;
            }

            cout<<"\n------Queue elements are------"<<endl;
            for(int i = front; i<=rear; i++)
            {
                cout<<item[i]<<" ";
            } 

            cout<<endl;
        }

        void RemoveAllElements()
        {
            if(isempty())
            {
                cout<<"Queue is already empty"<<endl;
                return;
            }

            front = rear = -1;
            cout<<"All elements removed successfully"<<endl;
        }


};


int main()
{   
    Queue q1;

    // q1.display();
    // q1.enqueue(10);
    // q1.enqueue(20);
    // q1.enqueue(30);
    // q1.enqueue(40);
    // q1.enqueue(50);
    // q1.enqueue(60);
    // q1.display();
    // q1.dequeue();
    // q1.display();
    // q1.dequeue();
    // q1.dequeue();
    // q1.dequeue();
    // q1.dequeue();
    // q1.dequeue();
    // q1.display();
    
    Queue q;
    int ch;

     while(1)
    {
        cout<<"\nSelect any option: \n1-Enqueue(int x) \n2-Dequeue( ) \n3-PeekFront( ) \n4-Display( ) \n5-IsEmpty( ) \n6-IsFull( ) \n7-Remove all Elements \n8-Exit "<<endl<<endl;
        cin>>ch;

        switch (ch)
        {
        case 1:
            int val;
            cout<<"Enter the value: ";
            cin>>val;
            q.enqueue(val);
            break;

        case 2:
            q.dequeue();
            break;

        case 3:
            int a;
            a = q.peekfront();
            if(a == -1)
                cout<<"Queue is empty";
            else
                cout<<"Front Value = "<<a;
            break;

        case 4:
            q.display();
            break;

        case 5:
            if(q.isempty())
                cout<<"\nQueue is Empty";
            else    
                cout<<"\nNot Empty";
            break;

        case 6:
            if(q.isfull())
                cout<<"\nQueue is Full";
            else    
                cout<<"\nNot Full";
            break;

        case 7:
            q.RemoveAllElements();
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