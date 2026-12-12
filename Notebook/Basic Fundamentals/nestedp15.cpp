#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter the value of n :";
    cin>>n;
    char ch='A';
    for(int i=0;i<n;i++)
    {
        for(int space=0;space<i;space++)
        {
            cout<<" ";
        }
         for(int j=0;j<n-i;j++)
        {
            cout<<ch;
        }
        // ch++;
        cout<<endl;
        ch++;
    }
    return 0;

}