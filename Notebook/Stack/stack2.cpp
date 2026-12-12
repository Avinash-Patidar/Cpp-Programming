// next greater element for current element

// #include <iostream>
// #include <vector>
// #include <stack>
// using namespace std;

// int main()
// {
//     vector<int> vec={6,8,0,1,3};
//     vector<int> ans(vec.size(),0);
//     stack<int> stk;

//     for(int i=vec.size()-1;i>=0;i--)
//     {
//         while(stk.size()>0 && stk.top()<=vec[i])
//         {
//           stk.pop();
//         }

//         if(stk.empty())
//         {
//             ans[i]=-1;
//         }
//         else
//         {
//           ans[i]=stk.top();
//         }

//         stk.push(vec[i]);
//     }

//     for(int value : ans)
//     {
//         cout<<value<<" ";
//     }
//     cout<<endl;

// return 0;    
// }

// previous smaller element for current element

// #include <iostream>
// #include <vector>
// #include <stack>
// using namespace std;

// vector<int> PSElement(vector<int> &vec)
// {
//     vector<int> ans(vec.size(),0);
//     stack<int> stk;

//     for(int i=0;i<vec.size();i++)
//     {
//         while(stk.size()>0 && stk.top()>=vec[i])
//         {
//           stk.pop();
//         }
//         if(stk.empty())
//         {
//             ans[i]=-1;
//         }
//         else
//         {
//             ans[i]=stk.top();
//         }
        
//         stk.push(vec[i]);
//     }
// return ans;
// }

// int main()
// {
//     vector<int> vec={3,1,0,8,6};
//     vector<int> ans=PSElement(vec);

//     for(int value : ans)
//     {
//       cout<<value<<" ";
//     }
//     cout<<endl;

// return 0;
// }

// next greater element for current element,but order based upon another array of integer

// #include <iostream>
// #include <vector>
// #include <stack>
// #include <unordered_map>
// using namespace std;

// vector<int> NGElement(vector<int> &nums1,vector<int> &nums2)
// {
//  unordered_map<int,int> umap;
//  stack<int> stk;

//  for(int i=nums2.size()-1;i>=0;i--)
//  {
//     while(stk.size()>0 && stk.top()<=nums2[i])
//     {
//         stk.pop();
//     }

//     if(stk.empty())
//     {
//         umap[nums2[i]]=-1;
//     }
//     else
//     {
//         umap[nums2[i]]=stk.top();
//     }

//     stk.push(nums2[i]);
//  }
 
//  vector<int> ans;
//  for(int i=0;i<nums1.size();i++)
//   {
//     ans.push_back(umap[nums1[i]]);
//   }

//  return ans;
// }

// int main()
// {
//     vector<int> nums1={4,1,2};
//     vector<int> nums2={1,3,4,2};
//     vector<int> ans=NGElement(nums1,nums2);
//     for(int value : ans)
//     {
//       cout<<value<<" ";
//     }
//     cout<<endl;

// return 0;    
// }

// span stock problem

// #include <iostream>
// #include <vector>
// #include <stack>
// using namespace std;

// int main()
// {
//     vector<int> price={100,80,60,70,60,75,85};
//     // vector<int> price={20,40,60,80,100,120,140};
//     // vector<int> price={20,20,20,20,20,20,20};
//     vector<int> ans(price.size(),0);
//     stack<int> stk;

//     for(int i=0;i<price.size();i++)
//     {
//         while(stk.size()>0 && price[stk.top()]<=price[i])
//         {
//             stk.pop();
//         }

//         if(stk.empty())
//         {
//           ans[i]=i+1;
//         }
//         else
//         {
//             ans[i]=i-stk.top();
//         }
//       stk.push(i);
//     }

//     for(int value : ans)
//     {
//         cout<<value<<" ";
//     }
//     cout<<endl;

//     return 0;
// }


// valid parentheses problem

// #include <iostream>
// #include <string>
// #include <stack>
// using namespace std;

// bool validpar(string str1)
// {
//  stack<int> stk;
//  for(char ch : str1)
//  {
//     if(ch=='(' || ch=='{' || ch=='[')
//     {
//       stk.push(ch);
//     }
//     else
//     {
//      if(stk.empty())
//      {
//         return false;
//      }
     
//      char open=stk.top();
//      if((ch==')' && open=='(') || (ch=='}'&& open=='{') || (ch==']'&& open=='['))
//      {
//         stk.pop();
//      }
//      else
//      {
//         return false;
//      }
//     }
//  }
// return stk.empty();
// }
// int main()
// {
//     string str1;
//     cout<<"enter the string of parentheses :";
//     cin>>str1;
//     if(validpar(str1))
//     {
//         cout<<"valid parentheses!!"<<endl;
//     }
//     else
//     {
//        cout<<"invalid parentheses!!"<<endl;
//     }
// return 0;
// }



