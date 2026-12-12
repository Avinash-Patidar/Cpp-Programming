#include <iostream>
#include<climits>
using namespace std;

int main()
{
    int size=5;
    int nums[size];

    for(int i=0;i<size;i++)
    {
        cout<<i<<" index value :";
        cin>>nums[i];
    }

    int smallest=INT_MAX;
    int largest=INT_MIN;

    for(int i=0;i<size;i++)
    {
     smallest=min(nums[i],smallest);
     largest=max(nums[i],largest);
    }

    cout<<"smallest in all :"<<smallest<<endl;
    cout<<"largest in all :"<<largest<<endl;
    return 0;
}

