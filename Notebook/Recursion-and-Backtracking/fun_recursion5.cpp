#include <iostream>
using namespace std;

void fib(int arr[],int n);

int main()
{
    int n;
    cout<<"enter the value of n:";
    cin>>n;
    int arr[n];

    fib(arr,n);

    return 0;
}
void fib(int arr[],int n)
{
  arr[0]=0;
  arr[1]=1;
  
  for(int i=0;i<n;i++)
  { 
    if(i==0||i==1)
    {
     cout<<i<<"\t";
    }
    else if(i>=2)
    {
    arr[i]=arr[i-1]+arr[i-2];
    cout<<arr[i]<<"\t";
    }
  }
}