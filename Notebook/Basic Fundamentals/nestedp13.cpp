#include <iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter the value of n :";
    cin>>n;

    for(int i=0;i<n;i++)
    {
        char ch='A';
        for(int j=i;j>=0;j--)
        {
          ch=ch+j;
          cout<<ch<<" ";
          ch=ch-j;
        }
        cout<<endl;
    }
    return 0;
}