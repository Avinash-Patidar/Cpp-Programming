#include <iostream>
using namespace std;

int main()
{
    int arr[5];
    //int *ptr=arr;

   for(int i=0;i<5;i++)
   {
    cout<<i<<" index value :";
    cin>>arr[i];
   }

   for(int i=0;i<5;i++)
   {
    cout<<arr[i]<<"\t";
   }

    return 0;
}