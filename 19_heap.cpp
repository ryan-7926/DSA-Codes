#include<iostream>
#include<climits>

using namespace std;

#define MAX 100

class Maxheap
{
    public:
        int heapsize;
        int arr[MAX];
    Maxheap():heapsize(0)
    { }
    
    int parent(int ind)
    {
        return (ind-1)/2;
    }
    int LC(int ind)
    {
        int lc = (ind*2)+1;
        if(lc < heapsize)
            return lc;

        return 0;
    }
    int RC(int ind)
    {
        int rc = (ind*2)+2;
        if(rc < heapsize)
            return rc;

        return 0;
    }
    void swap(int &a, int &b)
    {
        a = a + b;
        b = a - b;
        a = a - b;
    }
    void heapifyup(int ind)
    {
        while(ind!=0 && arr[ind] > arr[parent(ind)])
            {
                swap(arr[ind], arr[parent(ind)]);
                ind = parent(ind);
            }
    }
    void heapifydown(int ind)
    {
        int lc = LC(ind);
        int rc = RC(ind);

        int largest = ind;

        if(lc<heapsize && arr[largest]<arr[lc])
            largest = lc;

        if(rc<heapsize && arr[largest]<arr[rc])
            largest = rc;
        
        if(largest != ind)
        {
            swap(arr[largest], arr[ind]);
            heapifydown(largest);
        }

    }
    void buildmaxheap()
    {
        for(int i = (heapsize-1)/2; i>=0; i--)
        {
            heapifydown(i);
        }
    }
    void insert(int key)
    {
        if(heapsize >= MAX)
        {
            cout<<"\nArray is full";
            return;
        }

        arr[heapsize++]=key;
        heapifyup(heapsize-1);
    }
    void increasekey(int key, int val)
    {
        if(key<heapsize)
        {
            arr[key] = val;
            heapifyup(key);
            return;
        }
        cout<<"\nKey not found in heap"<<endl;
    }
    void decreasekey(int key, int val)
    {
        if(key < heapsize)
        {
            arr[key]=val;
            heapifydown(key);
            return;
        }
        cout<<"\nKey not found in heap"<<endl;
    }
    int Extractmax()
    {
        if(heapsize == 1)   return arr[--heapsize];

        int temp = arr[0];
        arr[0] = arr[--heapsize];
        heapifydown(0);

        return temp;
    }
    void deletekey(int key)
    {
        arr[key] = INT_MAX;
        int temp = Extractmax();
    }
    int root()
    {
        return arr[0];
    }
    bool isempty()
    {
        return (heapsize==0);
    }
    void display()
    {
        cout<<"\nDisplaying elements of heap in array: "<<endl;
        for(int i=0; i<heapsize; i++)
            cout<<arr[i]<<" ";
    }

    ~Maxheap()
    {
        heapsize = 0;
    }

};

int main()
{
    Maxheap *h = new Maxheap();
    
    int ch, val, ind;

    do
    {
        cout<<"\n========= MENU ======\n \n0-EXIT \n1-INSERT \n2-DELETE KEY \n3-INCREASE KEY \n4-DECREASE KEY \n5-EXTRACT MAXIMUM \n6-DISPLAY "<<endl;

        cout<<"\nEnter Choice";
        cin>>ch;

    switch(ch)
    {
        case 0:
            { cout<<"Exiting...";
             exit(0);}
       case 1:
       {
        cout<<"\nEnter the value: ";
        cin>>val;
        h->insert(val);
        break; 
       }
       case 2:
       {
        cout<<"\nEnter index";
        cin>>ind;
        h->deletekey(ind);
        break;
       }
       case 3:
       {
        cout<<"\nEnter index";
        cin>>ind;
        cout<<"\nEnter the value: ";
        cin>>val;
        h->increasekey(ind, val);
        break;
       }
       case 4:
       {
        cout<<"\nEnter index";
        cin>>ind;
        cout<<"\nEnter the value: ";
        cin>>val;
        h->decreasekey(ind, val);
        break;

       }
       case 5:
       {
        int temp = h->Extractmax();
        cout<<"\nMax: "<<temp;
        break;
       }
       case 6:
       {
        h->display();
       }
    

    }
    
    } while (ch != 0);
    





    delete h;
    return 0;
}