#include <iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter the value of n:";
    cin>>n;

    //top part
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<i+1;j++)
        {
            cout<<"*";
        }
        for(int space=0;space<2*(n-i-1);space++)
        {
            cout<<" ";
        }
        for(int k=0;k<i+1;k++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    //bottom part
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i;j++)
        {
            cout<<"*";
        }
        for(int space=0;space<2*i;space++)
        {
            cout<<" ";
        }
        for(int k=0;k<n-i;k++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;

}