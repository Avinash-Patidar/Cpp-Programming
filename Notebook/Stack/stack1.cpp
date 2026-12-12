//implementation of stack using vector

// #include <iostream>
// #include <vector>
// using namespace std;

// class Stack{
// private:
//     vector<int> vec;
// public:
//     void push(int value){
//       vec.push_back(value);
//     }   
    
//     void pop(){
//       if(vec.size()==0){
//         cout<<"stack underflow!!"<<endl;
//         return;
//       }  
//       vec.pop_back();
//     }

//     int top(){
//       if(vec.size()==0){
//         cout<<"stack is empty!!"<<endl;
//         return -1;
//       }  
//     //   return vec.back();
//       return vec[vec.size()-1];
//     }

//     bool isEmpty(){
//     //   return vec.size()==0;
//       return vec.empty(); 
//     }
// };

// int main()
// {
//     Stack s;
//     s.push(10);
//     s.push(20);
//     s.push(30);

//     cout<<"top element of stack :"<<s.top()<<endl;
//     s.pop();
//     s.pop();
//     s.pop();
//     cout<<"new top :"<<s.top()<<endl;

//     if(s.isEmpty()){
//       cout<<"stack is empty"<<endl;
//     }
//     else{
//       cout<<"stack is not empty"<<endl;
//     }
//  return 0;
// }

//implementation of stack using array

// #include <iostream>
// using namespace std;
// #define MAX 100

// class Stack{
// private:
//     int arr[MAX]; 
//     int top;  
// public:
//     Stack(){
//         top=-1;
//     }
//     void push(int value){
//       if(isFull()){
//         cout<<"stack overflow!!"<<endl;
//       }  
//       else{
//        arr[++top]=value;
//       }
//     }   
    
//     int pop(){
//       if(isEmpty()){
//         cout<<"stack underflow!!"<<endl;
//         return -1;
//       }
//       else{
//         return arr[top--];
//       }
//     }

//     int peek(){
//        if(isEmpty()){
//         cout<<"stack is empty"<<endl;
//         return -1;
//        }
//        else{
//         return arr[top];
//        }
//     }

//     bool isEmpty(){
//        return top<0;
//     }

//     bool isFull(){
//        return top>=MAX-1;
//     }
// };

// int main()
// {
//     Stack s;
//     s.push(10);
//     s.push(20);
//     s.push(30);
//     cout<<"top element of the stack :"<<s.peek()<<endl;
//     cout<<s.pop()<<" popped from the stack"<<endl;
//     cout<<"new top element of the stack :"<<s.peek()<<endl;

// }


// #include <iostream>
// using namespace std;
// #define MAX 3

// class Stack{
// private:
//     int arr[MAX]; 
//     int top;  
// public:
//     Stack(){
//         top=-1;
//     }
//     void push(int value){
//       if(isFull()){
//         cout<<"stack overflow!!"<<endl;
//         return;
//       }  
//       arr[++top]=value;
//     }   
    
//     void pop(){
//       if(isEmpty()){
//         cout<<"stack underflow!!"<<endl;
//         return;
//       }
//         cout<<arr[top--]<<" popped from the stack"<<endl;
//     }

//     int peek(){
//        if(isEmpty()){
//         cout<<"stack is empty"<<endl;
//         return -1;
//        }
//        return arr[top];
//     }

//     bool isEmpty(){
//        return top<0;
//     }

//     bool isFull(){
//        return top>=MAX-1;
//     }
// };

// int main()
// {
//     Stack s;
//     s.push(10);
//     s.push(20);
//     s.push(30);
//     s.push(40);
//     cout<<"top element of the stack :"<<s.peek()<<endl;
//     s.pop();
//     cout<<"new top element of the stack :"<<s.peek()<<endl;

// }



//implementation of stack using linked list

// #include <iostream>
// using namespace std;

// class Node{
// public:    
//     int data;
//     Node* next;
//     Node(int value){
//         data=value;
//         next=nullptr;
//     }    
// };

// class Stack{
// private:
//     Node* topNode;
// public:
//     Stack(){
//         topNode=nullptr;
//     }   

//     void push(int value){
//         Node* newNode=new Node(value);
//         newNode->next=topNode;
//         topNode=newNode;
//     }

//     void pop(){
//         if(isEmpty()){
//             cout<<"stack underflow!!"<<endl;
//             return;
//         }
//        Node* temp=topNode;
//        topNode=topNode->next;
//        cout<<temp->data<<" popped from the stack"<<endl;
//        delete temp;
//     }

//     int top(){
//        if(isEmpty()){
//         cout<<"stack is empty"<<endl;
//         return -1;
//        }
//        return topNode->data;
//     }

//     bool isEmpty(){
//         return topNode==nullptr;
//     }
    
//     void display(){
//         if(isEmpty()){
//             cout<<"stack is empty"<<endl;
//             return;
//         }
//         Node* temp=topNode;
//         while(temp != nullptr){
//             cout<<temp->data<<" ";
//             temp=temp->next;
//         }
//         cout<<endl;
//     }
    
//     ~Stack(){
//         while(isEmpty()==false){
//             pop();
//         }
//     }
// };
// int main()
// {
//     Stack s;
//     s.push(10);
//     s.push(20);
//     s.push(30);
//     s.display();
//     cout<<"top element of the stack :"<<s.top()<<endl;
//     s.pop();
//     s.display();
    
// return 0;
// }


// #include <iostream>
// #include <list>
// using namespace std;

// class Stack{
// private:
//     list<int> dll;
// public:
//     void push(int value){
//       dll.push_front(value);
//     }

//     void pop(){
//         if(isEmpty()){
//             cout<<"stack underflow!!"<<endl;
//             return;
//         }
//         dll.pop_front();
//     }

//     int top(){
//        if(isEmpty()){
//         cout<<"stack is empty"<<endl;
//         return -1;
//        }
//        return dll.front();
//     }

//     bool isEmpty(){
//         // return dll.empty();
//         return dll.size()==0;
//     }

//     void display(){
//         if(isEmpty()){
//             cout<<"stack is empty"<<endl;
//             return;
//         }
//         for(int value : dll){
//           cout<<value<<" ";
//         }
//         cout<<endl;
//     }
// };
// int main()
// {
//     Stack s;
//     s.push(10);
//     s.push(20);
//     s.push(30);
//     s.display();
//     cout<<"top element of the stack :"<<s.top()<<endl;
//     s.pop();
//     s.display();
//     cout<<"new top element of the stack :"<<s.top()<<endl;

// return 0;
// }


// #include <iostream>
// #include <stack>
// using namespace std;

// int main()
// {
//     stack<int> stk;
//     stk.push(10);
//     stk.push(20);
//     stk.push(30);

//     while(stk.empty()==false){
//         cout<<stk.top()<<" ";
//         stk.pop();
//     }
//     cout<<endl;
//     cout<<"size of stack :"<<stk.size()<<endl;

//     // cout<<"top element of stack :"<<stk.top()<<endl;
//     // cout<<"size of stack :"<<stk.size()<<endl;
//     // stk.pop();
//     // stk.pop();
//     // stk.pop();
//     // cout<<"size of stack :"<<stk.size()<<endl;

//     // // stk.pop();
//     // // cout<<"size of stack :"<<stk.size()<<endl;//garbage value

// return 0;
// }