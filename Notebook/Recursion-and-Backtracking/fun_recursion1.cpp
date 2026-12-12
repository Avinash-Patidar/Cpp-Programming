#include <iostream>
using namespace std;

void printHello(int n);

int main()
{
    int n;
    cout<<"enter the value of n :";
    cin>>n;

    printHello(n);
    return 0;
}

void printHello(int n)
{
    if(n==0)
    {
        return;
    }
    cout<<"hello dear"<<endl;
    printHello(n-1);
}