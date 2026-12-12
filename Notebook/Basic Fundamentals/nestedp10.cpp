#include <iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter the value of n:";
    cin>>n;
     
     for(int i=0;i<n;i++)
     {
         for(int j=i+1;j>=1;j--) //backward loop
         {
            cout<<j<<" ";
         }
         cout<<endl;
     }
    return 0;

}