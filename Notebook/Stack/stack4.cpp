// next greater element - II

// #include <iostream>
// #include <vector>
// #include <stack>
// using namespace std;

// class Solution{
// public:
//     void NGElement(vector<int> &vec){
//         int n=vec.size();
//         vector<int> ans(n,0);
//         stack<int> stk;

//         for(int i=2*n-1;i>=0;i--){
//             while(stk.size()>0 && vec[stk.top()]<=vec[i%n]){
//                 stk.pop();
//             }

//             ans[i%n]=stk.empty()?-1:vec[stk.top()];

//             stk.push(i%n);
//         }

//         for(int value : ans){
//             cout<<value<<" ";
//         }
//        cout<<endl;
//     }    
// };
// int main()
// {
//     Solution obj;
//     vector<int> vec={3,6,5,4,2};
//     obj.NGElement(vec);

//     return 0;
// }

// largest rectangle area in histogram

// #include <iostream>
// #include <vector>
// #include <stack>
// using namespace std;

// class Solution{
// public:
//     int largestRectangleArea(vector<int> &vec){
//         int n=vec.size();
//         vector<int> left(n,0);
//         vector<int> right(n,0);
//         stack<int> stk;

//         //forward
//         for(int i=0;i<n;i++){
//             while(stk.size()>0 && vec[stk.top()]>=vec[i]){
//                 stk.pop();
//             }
//             left[i]=stk.empty()?-1:stk.top();

//             stk.push(i);
//         }
  
//         while (stk.empty()==false)
//         {
//           stk.pop();
//         }
        
//         //backward
//         for(int i=n-1;i>=0;i--){
//             while(stk.size()>0 && vec[stk.top()]>=vec[i]){
//                 stk.pop();
//             }
//             right[i]=stk.empty()?n:stk.top();

//             stk.push(i);
//         }
        
//         int ans=0;
//         for(int i=0;i<n;i++){
//             int width=right[i]-left[i]-1;
//             int currentArea=vec[i]*width;
//             ans=max(ans,currentArea);
//         }
//         return ans;
//     }
// };
// int main()
// {
//     Solution obj;
//     vector<int> vec={2,1,5,6,2,3};
//     int area=obj.largestRectangleArea(vec);
//     cout<<"largest rectangle area in histogram :"<<area<<endl;
    
//     return 0;
// }


// min stack problem

// #include <iostream>
// #include <stack>
// using namespace std;

// class MinStack{
// private:
//     stack<int> stk;
//     stack<int> minstk;
// public:
//     MinStack(){
//         //constructor initializes the stack
//     }    

//     void push(int value){
//         if(minstk.empty() || minstk.top()>=value){
//             minstk.push(value);
//         }
//         stk.push(value);
//     }

//     void pop(){
//         if(stk.top()==minstk.top()){
//             minstk.pop();
//         }
//         stk.pop();
//     }

//     int top(){
//        return stk.top();
//     }

//     int getMin(){
//       return minstk.top();
//     }
// };
// int main()
// {
//     MinStack mins;
//     mins.push(-2);
//     mins.push(-1);
//     mins.push(-2);

//     cout<<"minimum :"<<mins.getMin()<<endl;

//     mins.pop();

//     cout<<"top :"<<mins.top()<<endl;

//     cout<<"minimum :"<<mins.getMin()<<endl;

//     return 0;
// }

// #include <iostream>
// #include <stack>
// using namespace std;

// class MinStack{
// private:
//     stack<pair<int,int>> stk;
// public:
//     MinStack(){
//         //constructor initializes the stack
//     }    

//     void push(int value){
//        if(stk.empty()){
//         stk.push({value,value});
//        }
//        else{
//             int minValue=min(value,stk.top().second);
//             stk.push({value,minValue});
//         }
//     }

//     void pop(){
//        stk.pop();
//     }

//     int top(){
//        return stk.top().first;
//     }

//     int getMin(){
//        return stk.top().second;
//     }
// };
// int main()
// {
//     MinStack mins;
//     mins.push(-2);
//     mins.push(0);
//     mins.push(-3);

//     cout<<"minimum :"<<mins.getMin()<<endl;

//     mins.pop();

//     cout<<"top :"<<mins.top()<<endl;

//     cout<<"minimum :"<<mins.getMin()<<endl;

//     return 0;
// }

// #include <iostream>
// #include <stack>
// using namespace std;

// class MinStack{
// private:
//     stack<long long int> stk;
//     long long int minValue;
// public:
//     MinStack(){
//         //constructor initializes the stack
//     }    

//     void push(int value){
//         if(stk.empty()){
//             stk.push(value);
//             minValue=value;
//         }
//         else{
//             if(value<minValue){
//               stk.push((long long)2*value-minValue);
//               minValue=value;
//             }
//             else{
//               stk.push(value);
//             }
//         }
//     }

//     void pop(){
//         if(stk.top()<minValue){
//             minValue=2*minValue-stk.top();
//         }
//         stk.pop();
//     }

//     int top(){
//         if(stk.top()<minValue){
//             return minValue;
//         }
//        return stk.top();
//     }

//     int getMin(){
//         return minValue;
//     }
// };
// int main()
// {
//     MinStack mins;
//     mins.push(-2);
//     mins.push(0);
//     mins.push(-3);

//     cout<<"minimum :"<<mins.getMin()<<endl;

//     mins.pop();

//     cout<<"top :"<<mins.top()<<endl;

//     cout<<"minimum :"<<mins.getMin()<<endl;

//     return 0;
// }