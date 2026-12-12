#include<iostream>
#include<queue>

using namespace std;

int main()
{
    queue <int> q;

    q.push(10);
    q.push(20);
    int a=q.front();
    int b=q.back();
    cout<<a<<" "<<b<<endl;

      cout << q.front() << " " << q.back() << endl;
    q.pop();



    return 0;
}