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

    int smallest=INT_MAX;
    for(int i=0;i<size;i++)
    {
        if(arr[i]<smallest)
        {
            smallest=arr[i];
        }
    }
    cout<<"smallest in all :"<<smallest<<endl;

    return 0;
}