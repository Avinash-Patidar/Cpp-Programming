#include <iostream>
#include <vector>
using namespace std;

void singleNumber(vector<int> &nums);

int main()
{
    vector<int>nums={4,1,2,1,2};
    
    for(int value : nums)
    {
        cout<<value<<"\t";
    }
    cout<<"\nsize of vector(before calling MF) :"<<nums.size()<<endl;
    cout<<"---------------------------------------------------------------\n";

    singleNumber(nums);

     cout<<"--------------------------------------------------------------\n";
     for(int value : nums)
    {
        cout<<value<<"\t";
    }
    cout<<"\nsize of vector(after calling MF) :"<<nums.size()<<endl;
    cout<<endl;
    return 0;
}

void singleNumber(vector<int> &nums)
{
//  int answer=0;
//  for(int value : nums)
//  {
//   answer=answer^value;
//   //answer^=value;
//  }
//  return answer;

//  cout<<"unic number is :"<<answer<<endl;
 nums.pop_back();
 nums.pop_back();
 for(int value : nums)
    {
        cout<<value<<"\t";
    }
    cout<<"\nsize of vector(UF) :"<<nums.size()<<endl;

}