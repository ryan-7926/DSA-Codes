#include<iostream>
using namespace std;

int main()
{

    int MD[2][3][4][5]={0};

    int size_MD1 = sizeof(MD)/sizeof(MD[0]);
    int size_MD2 = sizeof(MD[0])/sizeof(MD[0][0]);
    int size_MD3 = sizeof(MD[0][0])/sizeof(MD[0][0][0]);
    int size_MD4 = sizeof(MD[0][0][0])/ sizeof(MD[0][0][0][0]);


    cout<<"size_MD1: "<<size_MD1<<endl;
    cout<<"size_MD2: "<<size_MD2<<endl;
    cout<<"size_MD3: "<<size_MD3<<endl;
    cout<<"size_MD4: "<<size_MD4<<endl;





    return 0;
}