#include <iostream>
using namespace std;

void printArray(int arr[],int n);

int main()
{
    int arr[5];
    int n=5;

    for(int i=0;i<n;i++)
    {
        cout<<i<<" index value:";
        cin>>arr[i];
    }

    cout<<"before calling :\n";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<"\t";
    }

    printArray(arr,n);

    cout<<"\nafter calling :\n";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<"\t";
    }
    return 0;
}

void printArray(int arr[],int n)
{
  for(int i=0;i<n;i++)
  {
    arr[i]=3*arr[i];
  }
}