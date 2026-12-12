#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int size=5;
    int arr[size];
    for(int i=0;i<size;i++)
    {
        cout<<i<<" index value :";
        cin>>arr[i];
    }
    cout<<"array is :\n";
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<"\t";
    }
    cout<<"\n";

    int smallest=INT_MAX;
    int largest=INT_MIN;
    for(int i=0;i<size;i++)
    {
        smallest=min(arr[i],smallest);
        largest=max(arr[i],largest);
    }

    for(int i=0;i<size;i++)
    {
        if(smallest==arr[i])
        {
            cout<<"smallest in all ="<<smallest<<" ,at the index :"<<i<<endl;
        }
        if(largest==arr[i])
        {
            cout<<"\nlargest in all ="<<largest<<" ,at the index :"<<i<<endl;
        }
    }
    return 0;
}