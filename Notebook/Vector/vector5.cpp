#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int>vec;

    vec.push_back(0);
    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);
    vec.push_back(4);
    vec.push_back(5);
    vec.push_back(6);
    vec.push_back(7);
    vec.push_back(8);


    cout<<"size of the vector :"<<vec.size()<<endl;//9
    cout<<"capacity of the vector :"<<vec.capacity()<<endl;//16

    for(int value : vec)
    {
        cout<<value<<"\t";
    }

    return 0;
}