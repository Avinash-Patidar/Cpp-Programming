#include <iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter the value of n:";
    cin>>n;
     int num=1;
     for(int i=0;i<n;i++)
     {
        //  for(int j=i+1;j>=1;j--) //backward loop
        for(int j=0;j<=i;j++)
         {
             cout<<num<<" ";
             num++;
         }
         cout<<endl;
     }
    return 0;

}