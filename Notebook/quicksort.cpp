//quick sort algorithm on vector

// #include <iostream>
// #include <vector>
// using namespace std;

// int partition(vector<int> &arr,int st,int end)
// {
//     int pivot=arr[end];
//     int idx=st-1;

//     for(int j=st;j<end;j++){
//     if(arr[j]<=pivot){
//         idx++;
//         swap(arr[idx],arr[j]);
//     }
//     }
//     idx++;
//     swap(arr[idx],arr[end]);
//     return idx;
// }

// void quickSort(vector<int> &arr,int st,int end)
// {
//     if(st<end){
//         int pivIdx=partition(arr,st,end);
//         quickSort(arr,st,pivIdx-1);//left half
//         quickSort(arr,pivIdx+1,end);//right half
//     }
// }

// int main()
// {
//     vector<int> arr={5,2,6,1,4,3};
//     cout<<"original array :";
//     for(int value : arr)
//     {
//         cout<<value<<" ";
//     }
//     cout<<endl;
    
//     quickSort(arr,0,arr.size()-1);

//     cout<<"sorted array :";
//     for(int value : arr)
//     {
//         cout<<value<<" ";
//     }
//     cout<<endl;

//     return 0;
// }

//quick sort algorithm on array

#include <iostream>
using namespace std;

int partition(int arr[],int st,int end)
{
    int pivot=arr[end];
    int idx=st-1;

    for(int j=st;j<end;j++){
    if(arr[j]<=pivot){
        idx++;
        swap(arr[idx],arr[j]);
    }
    }
    idx++;
    swap(arr[idx],arr[end]);
    return idx;
}

void quickSort(int arr[],int st,int end)
{
    if(st<end){
        int pivIdx=partition(arr,st,end);
        quickSort(arr,st,pivIdx-1);//left half
        quickSort(arr,pivIdx+1,end);//right half
    }
}

int main()
{
    int arr[]={10,30,20,50,40};
    int size=sizeof(arr)/sizeof(arr[0]);
    cout<<"original array :";
    for(int value : arr)
    {
        cout<<value<<" ";
    }
    cout<<endl;
    
    quickSort(arr,0,size-1);

    cout<<"sorted array :";
    for(int value : arr)
    {
        cout<<value<<" ";
    }
    cout<<endl;

    return 0;
}