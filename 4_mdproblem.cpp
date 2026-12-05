#include<iostream>
using namespace std;

const int cities = 5;
const int days = 7;
const int hours = 24;

int main()
{
    int temp[cities][days][hours];




    //for data entry
    for(int i=0; i<cities; i++)
    {
        for(int j=0; j<days; j++)
        {
            for(int k=0; k<hours; k++)
            {
                 temp[i][j][k] = i+j+k;
            }
        
        }

    }


    // //for output
    // for(int i=0; i<cities; i++)
    // {
    //     cout<<"City # "<<i+1<<": "<<endl;

    //     for(int j=0; j<days; j++)
    //     {
    //         cout<<"\tDay # "<<j+1<<": "<<endl;

    //         for(int k=0; k<hours; k++)
    //         {
    //             cout<<"\t\tHour "<<k+1<<": ";
    //              cout<<temp[i][j][k]<<endl;
    //         }
        
    //     }

    // }



    //for temp of peshawar on friday
    cout<<"\n\n24 hours Temperature of Peshawar on Friday is given below: "<<endl;
    for(int k=0; k<hours; k++)
    {
        int i =0;
        int j =4;

            cout<<"\tHour "<<k+1<<": \t"<<temp[i][j][k]<<endl;


    }


    //for temp of karachi for 7 days
    cout<<"\n\n7 days Temperature of Karachi on Friday is given below: "<<endl;
    
        for(int j=0; j<days; j++)
        {
            cout<<"\tDay # "<<j+1<<": "<<endl;

            for(int k=0; k<hours; k++)
            {
                cout<<"\t\tHour "<<k+1<<": ";
                 cout<<temp[2][j][k]<<endl;
            }
        
        }

    





    return 0;
}