#include<iostream>
using namespace std;

int main()
{
    int n_of_dim = 5;

    int *ptr = new int[n_of_dim];

    for(int i=1; i <= n_of_dim; i++)
    {
        if(i == n_of_dim)
        {
            cout<<"Enter the number of data Elements in the last dimension: ";
            cin>>*(ptr + i);
        }

        else
        {
            cout<<"Enter the number of Elements in "<<i<<"th dimension: ";
            cin>>*(ptr + i);
        }
    }


int MD[*ptr][*ptr+1][*ptr+2][*ptr+3][*ptr+4];

int md1 = sizeof(MD)/sizeof(MD[0]);
int md2 = sizeof(MD[0])/sizeof(MD[0][0]);
int md3 = sizeof(MD[0][0])/sizeof(MD[0][0][0]);
int md4 = sizeof(MD[0][0][0])/sizeof(MD[0][0][0][0]);
int md5 = sizeof(MD[0][0][0][0])/sizeof(MD[0][0][0][0][0]);


cout<<"The size of first dimension is: "<<md1<<endl;
cout<<"The size of second dimension is: "<<md2<<endl;
cout<<"The size of third dimension is: "<<md3<<endl;
cout<<"The size of fourth dimension is: "<<md4<<endl;
cout<<"The size of fifth dimension is: "<<md5<<endl;
cout<<"The total size of the array is: "<<sizeof(MD)<<endl;
cout<<"The total size of the array is: "<<md1*md2*md3*md4*md5<<endl;
cout<<"The total number of elements in the array is: "<<sizeof(MD)/sizeof(MD[0][0][0][0][0])<<endl;



    return 0;
}