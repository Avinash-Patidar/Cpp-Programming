#include <iostream>
using namespace std;

void reverseArray(int arr[],int n);
void printArray(int arr[],int n);

int main()
{
    int arr[5];
    int n=5;
    for(int i=0;i<n;i++)
    {
        cout<<i<<" index value :";
        cin>>arr[i];
    }
    cout<<"array is before calling :\n";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<"\t";
    }
    cout<<endl;

    reverseArray(arr,n);
    printArray(arr,n);

    return 0;
}

void reverseArray(int arr[],int n)
{
    for(int i=0;i<n/2;i++)
    {
        int firstval=arr[i];
        int secondval=arr[n-i-1];

        arr[i]=secondval;
        arr[n-i-1]=firstval;
    }

}
void printArray(int arr[],int n)
{
    cout<<"(inside another function)array after calling :\n";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<"\t";
    }
}
