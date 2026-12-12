// // implementation of stack using queues

// #include <iostream>
// #include <queue>
// using namespace std;

// class Solution{
// public:
//     queue<int> que1;
//     queue<int> que2;

//     void push(int value){
//         while(que1.empty()==false){
//             que2.push(que1.front());
//             que1.pop();
//         }
//         que1.push(value);
//         while(que2.empty()==false){
//             que1.push(que2.front());
//             que2.pop();
//         }
//     }

//     int pop(){
//         int ans=que1.front();
//         que1.pop();
//         return ans;
//     }

//     int top(){
//         return que1.front();
//     }

//     bool isEmpty(){
//         return que1.empty();
//     }
// };
// int main(){
//     Solution stk;
//     stk.push(3);
//     stk.push(2);
//     stk.push(1);

//     cout<<"top :"<<stk.top()<<endl;//1
//     cout<<stk.pop()<<" popped for the stack!!"<<endl;
//     cout<<"top :"<<stk.top()<<endl;//2

//     return 0;
// }

// //implementation of queue using stacks

// #include <iostream>
// #include <stack>
// using namespace std;
// class Solution{
// public:
//     stack<int> stk1;
//     stack<int> stk2;

//     void push(int value){
//         while(stk1.empty()==false){
//            stk2.push(stk1.top());
//            stk1.pop();
//         }
//         stk1.push(value);
//         while(stk2.empty()==false){
//             stk1.push(stk2.top());
//             stk2.pop();
//         }
//     }

//     int pop(){
//        int ans=stk1.top();
//        stk1.pop();
//        return ans;
//     }

//     int front(){
//         return stk1.top();
//     }

//     bool isEmpty(){
//         return stk1.empty();
//     }
// };
// int main()
// {
//     Solution que;
//     que.push(1);
//     que.push(2);
//     que.push(3);
//     cout<<"Front :"<<que.front()<<endl;//1
//     cout<<que.pop()<<" dequeued from the front!!"<<endl;
//     cout<<"Front :"<<que.front()<<endl;//2

//     return 0;
// }

