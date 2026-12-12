#include <iostream>
#include <vector>
using namespace std;
void singleNumber(vector<int> &nums,int &answer);

int main()
{
    int answer=0;
    vector<int>nums={1,2,1,2,4};

    singleNumber(nums,answer);

    // int single=singleNumber(nums);
    // cout<<"unic number is :"<<single<<endl;
    cout<<"unic number is :"<<answer<<endl;
    
    return 0;
}

void singleNumber(vector<int> &nums,int &answer)
{
  for(int value : nums)
  {
    answer=answer^value;
  }
 // return answer;
 //cout<<"unic number is :"<<answer<<endl;
}