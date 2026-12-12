#include <iostream>
using namespace std;

void reverseArray(int arr[],int n);

int main()
{
    int arr[6];
    int n=6;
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

    cout<<"array after calling :\n";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<"\t";
    }

    return 0;
}

void reverseArray(int arr[],int n)
{
 int start=0,end=n-1;
 while(start<=end)
 {
 swap(arr[start],arr[end]);
 start++;
 end--;
 }
}