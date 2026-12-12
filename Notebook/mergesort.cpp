// merge sort algorithm on vector

// #include<iostream>
// #include<vector>
// using namespace std;

// void merge(vector<int> &arr,int st,int mid,int end)
// {
//  vector<int> temp;
//  int i=st;
//  int j=mid+1;

//  while(i<=mid && j<=end){
//     if(arr[i]>=arr[j]){
//         temp.push_back(arr[i]);
//         i++;
//     }
//     else{
//         temp.push_back(arr[j]);
//         j++;
//     }
//  }

//  //left half
//  while(i<=mid)
//  {
//   temp.push_back(arr[i]);
//   i++;
//  }

//  //right half
//  while(j<=end)
//  {
//   temp.push_back(arr[j]);
//   j++;
//  }

//  for(int idx=0;idx<temp.size();idx++)
//  {
//     arr[idx+st]=temp[idx];
//  }
// }

// void mergeSort(vector<int> &arr,int st,int end)
// {
//     if(st<end){
//       int mid=st+(end-st)/2;
//       mergeSort(arr,st,mid);
//       mergeSort(arr,mid+1,end);
//       merge(arr,st,mid,end);
//     }
// }

// int main()
// {
//     vector<int> arr={5,2,6,1,4,3,7};
//     cout<<"original array :";
//     for(int value : arr)
//     {
//         cout<<value<<" ";
//     }
//     cout<<endl;

//     mergeSort(arr,0,arr.size()-1);

//     cout<<"sorted array :";
//     for(int value : arr)
//     {
//         cout<<value<<" ";
//     }
//     cout<<endl;

//     return 0;
// }

// merge sort algorithm on array

#include <iostream>
using namespace std;

void merge(int arr[],int st,int mid,int end)
{
 int size=end-st+1;
 int temp[size];
 int index=0;
 int i=st;
 int j=mid+1;

 while(i<=mid && j<=end){
    if(arr[i]<=arr[j]){
        temp[index]=arr[i];
        i++;index++;
    }
    else{
        temp[index]=arr[j];
        j++;index++;
    }
 }

 //left half
 while(i<=mid)
 {
  temp[index]=arr[i];
  i++;index++;
 }

 //right half
 while(j<=end)
 {
  temp[index]=arr[j];
  j++;index++;
 }

 for(int idx=0;idx<size;idx++)
 {
    arr[idx+st]=temp[idx];
 }
}

void mergeSort(int arr[],int st,int end)
{
    if(st<end){
      int mid=st+(end-st)/2;
      mergeSort(arr,st,mid);
      mergeSort(arr,mid+1,end);
      merge(arr,st,mid,end);
    }
}

int main()
{
    int arr[]={5,2,6,1,4,3};
    int size=sizeof(arr)/sizeof(arr[0]);

    cout<<"original array :";
    for(int value : arr)
    {
        cout<<value<<" ";
    }
    cout<<endl;

    mergeSort(arr,0,size-1);

    cout<<"sorted array :";
    for(int value : arr)
    {
        cout<<value<<" ";
    }
    cout<<endl;

    return 0;
}
