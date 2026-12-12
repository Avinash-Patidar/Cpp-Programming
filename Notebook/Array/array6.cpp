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

    int largest=INT_MIN;
    for(int i=0;i<size;i++)
    {
        if(arr[i]>largest)
        {
           largest=arr[i];
        }
    }
    cout<<"largest in all :"<<largest<<endl;

    return 0;
}