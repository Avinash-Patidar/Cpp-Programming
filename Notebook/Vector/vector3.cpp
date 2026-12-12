#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int>vec;

    cout<<"size of vector :"<<vec.size()<<endl;
    
    vec.push_back(25);
    vec.push_back(35);
    vec.push_back(45);
    vec.push_back(55);
    vec.push_back(65);

    cout<<"size of vector after pushing elements:"<<vec.size()<<endl;

    vec.pop_back();
    cout<<"size of vector after poping elements:"<<vec.size()<<endl;
    
    for(int value : vec)
    {
        cout<<value<<"\t";
    }

    return 0;
}