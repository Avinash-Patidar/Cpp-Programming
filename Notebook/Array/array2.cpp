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

    printArray(arr,n);
    return 0;
}

void printArray(int arr[],int n)
{
  for(int i=0;i<n;i++)
    {
     cout<<arr[i]<<"\t";
    }
}