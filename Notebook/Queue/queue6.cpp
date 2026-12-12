// // sliding window maximum

// #include <iostream>
// #include <vector>
// #include <deque>
// using namespace std;

// class Solution{
// public:
//     vector<int> maxslidingwin(vector<int> &nums,int k){
//       vector<int> ans;
//       deque<int> dq;

//       if(k > nums.size()){
//         cout<<"invalid window size!!\n";
//         return ans;
//       }

//       for(int i=0;i<k;i++){
//         while(dq.size()>0 && nums[dq.back()]<=nums[i]){
//           dq.pop_back();
//         }
//         dq.push_back(i);
//       }

//       for(int i=k;i<nums.size();i++){
//           ans.push_back(nums[dq.front()]);

//           while(dq.size()>0 && dq.front()<=i-k){
//             dq.pop_front();
//           }

//           while(dq.size()>0 && nums[dq.back()]<=nums[i]){
//             dq.pop_back();          
//           }
//           dq.push_back(i);
//       }
//       ans.push_back(nums[dq.front()]);
//       return ans;
//     }
// };
// int main()
// {
//   Solution obj;
//   vector<int> nums={3,1,2,3,5,-1,6,7};
//   int k;
//   cout<<"enter the window size :";
//   cin>>k;

//   vector<int> ans=obj.maxslidingwin(nums,k);
//   cout<<"sliding window maximum :\n";
//   for(int value : ans){
//     cout<<value<<" ";
//   }
//   cout<<endl;

//   return 0;
// }


// #include <iostream>
// #include <vector>
// #include <deque>
// using namespace std;

// class Solution{
// public:
//     vector<int> maxslidingwin(vector<int> &nums,int k){
//       vector<int> ans;
//       deque<int> dq;
//       for(int i=0;i<nums.size()-k+1;i++)
//       {
//         for(int j=i;j<k+i;j++)
//         {
//             while(dq.size()>0 && nums[dq.back()]<=nums[j]){
//               dq.pop_back();
//             }
//             dq.push_back(j);
//         }
//         ans.push_back(nums[dq.front()]);
//         }
//       return ans;
//     }
// };
// int main()
// {
//   Solution obj;
//   vector<int> nums={3,1,2,3,5,-1,6,7};
//   int k;
//   cout<<"enter the window size :";
//   cin>>k;

//   vector<int> ans=obj.maxslidingwin(nums,k);
//   cout<<"sliding window maximum :\n";
//   for(int value : ans){
//     cout<<value<<" ";
//   }
//   cout<<endl;

//   return 0;
// }



