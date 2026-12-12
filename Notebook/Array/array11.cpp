#include <iostream>
using namespace std;

int linearSearch(int arr[],int n,int search_value);

int main()
{
    int arr[10];
    int n=10;
    int search_value;
    cout<<"enter the searching value :\n";
    cin>>search_value;

    for(int i=0;i<n;i++)
    {
        cout<<i<<" index value :";
        cin>>arr[i];
    }

    cout<<"array is :\n";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<"\t";
    }
    cout<<endl;

    int found=linearSearch(arr,n,search_value);
    if(found==-1)
    {
        cout<<"search value does not found inside array!!"<<endl;
    }
    else
    {
        cout<<search_value<<" is found on index :"<<found<<endl;
    }

    return 0;
}

int linearSearch(int arr[],int n,int search_value)
{
    for(int count=0;count<n;count++)
    {
        if(arr[count]==search_value)
        {
            return count;
        }
    }
    return -1;

}