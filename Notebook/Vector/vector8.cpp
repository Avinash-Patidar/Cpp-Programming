#include <iostream>
#include <vector>
using namespace std;
int singleNumber(vector<int>nums);

int main()
{
    vector<int>nums={1,2,1,2,4};

    int single=singleNumber(nums);
    cout<<"unic number is :"<<single<<endl;

    return 0;
}
//call by value
int singleNumber(vector<int>nums)
{
  int answer=0;
  for(int value : nums)
  {
    answer=answer^value;
  }
  return answer;
}