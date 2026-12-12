#include <iostream>
#include <vector>
using namespace std;

int main()
{
    // vector<int>vec={1,3,5,7,9};
     vector<int>vec(5,0);

    // for(int i=0;i<5;i++)
    // {
    //     cout<<vec[i]<<"\t";
    // }
    // cout<<endl;

    //for each loop
    for(int value:vec)
    {
        cout<<value<<"\t";
    }

    return 0;
}