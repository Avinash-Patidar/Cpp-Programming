#include <iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter the value of n :";
    cin>>n;
     
     //top part
    for(int i=0;i<n;i++)
    {
      for(int space1=0;space1<n-i-1;space1++)
     {
      cout<<" ";
     }
     cout<<"*";
     
    if(i!=0)
    {
     for(int space2=0;space2<2*i-1;space2++)
     {
        cout<<" ";
     }
     cout<<"*";
    }
    cout<<endl;
    }
    //bottom part
    for(int i=0;i<n-1;i++)
    {
        for(int space1=0;space1<i+1;space1++)
        {
            cout<<" ";
        }
        cout<<"*";
        if(i!=n-2)
        {
        for(int space2=0;space2<n-(2*i+1);space2++)
        {
            cout<<" ";
        }
        cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}