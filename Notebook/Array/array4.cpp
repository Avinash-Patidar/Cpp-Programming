#include <iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter the size of array :";
    cin>>n;
     // int size=5;
     // int arr[5]={1,2,3,4,5};
        int arr[n];
        int size=sizeof(arr)/sizeof(int);
    //  arr[0]=10;
    //  arr[1]=20;
    //  arr[2]=30;
    //  arr[3]=40;
    //  arr[4]=50;

     for(int i=0;i<size;i++)
     {
        cout<<i<<" index value :";
        cin>>arr[i];
     }

     
     for(int i=0;i<size;i++)
     {
        cout<<arr[i]<<"\t";
     }
    return 0;
}