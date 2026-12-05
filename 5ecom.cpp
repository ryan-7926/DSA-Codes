#include<iostream>
using namespace std;

int main()
{
    int prod[10][100] = {0};
    int id, ch;

   while(1)
   {
    cout<<"\n\n----------------------------------------------------"<<endl;
    cout<<"Chose any option:"   
        <<"\n1. Add Product"
        <<"\n2. Remove Product"
        <<"\n3. Display Product"
        <<"\n4. Exit"<<endl;
    cin>>ch;

    switch(ch)
    {

    case 1:{
        cout<<"Enter Product ID: ";
        cin>>id;

       for(int i=0; i<10; i++)
       {
        if(prod[id-1][9] == 1)
        {
            cout<<"\n\t\t Warning!  Product Limit Already Reached!"<<endl;
            break;
        }

         if(prod[id-1][i] == 1)
         {
            continue;
         }

         else if(prod[id-1][i] == 0)
         {
            prod[id-1][i] = 1;
            cout<<"\n\n Product Added Successfully!"<<endl;
            break;
         }
       }

       break;
    }


    case 2:{
        cout<<"Enter Product ID: ";
        cin>>id;

       for(int i=0; i<10; i++)
       {
        if(prod[id-1][0] == 0)
        {
            cout<<"\n\t\t Warning!  Product list Already Empty!"<<endl;
            break;
        }
        
        if(prod[id-1][i+1] == 1)
         {
            continue;
         }

        else if(prod[id-1][i] == 1)
         {
            prod[id-1][i] = 0;
            cout<<"\n\nProduct Removed Successfully!"<<endl;
            continue;
         }

       }

       break;
    }

    case 3:{
        cout<<"Enter Product ID: ";
        cin>>id;
        int sum = 0;
       for(int i=0; i<10; i++)
       {
        sum += prod[id-1][i];
       }
       cout<<"\n----------------------------------------------------"<<endl;
        cout<<"\n Product ID: "<<id<<"\t Quantity = "<<sum<<endl;
       cout<<"\n----------------------------------------------------"<<endl;
        if(sum == 0)
        {
            cout<<"\n\t\t Warning!  Product list Empty!"<<endl;
        }
        
       break;
    }

    case 4:{
        cout<<"Exiting Program!"<<endl;
        exit(0);

    }
    
    default:
        cout<<"Invalid Option!"<<endl;
        break;
}  }

    return 0;
}