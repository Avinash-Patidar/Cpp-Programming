#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<char>vec={'a','b','c','d','e'};

    cout<<"first element of vector :"<<vec.front()<<endl;
    cout<<"last element of vector :"<<vec.back()<<endl;

    for(char value : vec)
    {
        cout<<value<<"\t";
    }

    return 0;
}