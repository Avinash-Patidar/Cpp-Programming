#include <iostream>
#include <vector>
using namespace std;

void singleNumber(vector<int>nums);

int main()
{
    vector<int>nums;
    nums.push_back(9);
    
    singleNumber(nums);

    cout<<"size of vector(main() function) :"<<nums.size()<<endl;
    for(int value : nums)
    {
     cout<<value<<"\t";
    }
    return 0;
}

void singleNumber(vector<int>nums)
{
//  int answer=0;
//  for(int value : nums)
//  {
//   answer=answer^value;
//   //answer^=value;
//  }

//   cout<<"unic number is :"<<answer<<endl;
 nums.pop_back();
 cout<<"size of vector(user defined function) :"<<nums.size()<<endl;

 for(int value : nums)
 {
    cout<<value<<"\t";
 }
 cout<<endl;
}