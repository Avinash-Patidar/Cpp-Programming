// //implementation of deque using a doubly linked list

// #include <iostream>
// using namespace std;

// class Node{
// public:
//     int data;
//     Node* prev;
//     Node* next;
//     Node(int value){
//        data=value;
//        prev=next=nullptr;
//     }    
// };

// class Deque{
// private:
//     Node* front;
//     Node* rear;
// public:
//     Deque(){
//         front=rear=nullptr;
//     }    

//     void insertRear(int value){
//         Node* newNode=new Node(value);
//         if(isEmpty()){
//             front=rear=newNode;
//         }
//         else{
//             rear->next=newNode;
//             newNode->prev=rear;
//             rear=newNode;
//         }
//     }
    
//     void insertFront(int value){
//         Node* newNode=new Node(value);
//         if(isEmpty()){
//             front=rear=newNode;
//         }
//         else{
//             newNode->next=front;
//             front->prev=newNode;
//             front=newNode;
//         }
//     }

//     void deleteFront(){
//         if(isEmpty()){
//             cout<<"deque underflow!!";
//             return;
//         }
//         Node* temp=front;
//         front=front->next;
//         //single node
//         if(front != nullptr){
//             front->prev=nullptr;
//         }
//         else{
//             rear=nullptr;
//         }
//         temp->next=nullptr;
//         delete temp;
//     }
    
//     void deleteRear(){
//         if(isEmpty()){
//             cout<<"deque underflow!!";
//             return;
//         }
//         Node* temp=rear;
//         rear=rear->prev;
//         //single node
//         if(rear != nullptr){
//             rear->next=nullptr;
//         }
//         else{
//             front=nullptr;
//         }
//         temp->prev=nullptr;
//         delete temp;
//     }

//     int Front(){

//         if(isEmpty()){
//             cout<<"deque is empty!!";
//             return -1;
//         }
//         return front->data;
//     }

//     int Rear(){
//         if(isEmpty()){
//             cout<<"deque is empty!!";
//             return -1;
//         }
//        return rear->data;
//     }

//     bool isEmpty(){
//         return front==nullptr;
//     }

//     ~Deque(){
//         while(isEmpty()==false){
//             deleteFront();
//         }
//         cout<<"memory deallocated successfully!!";
//     }
// };
// int main()
// {
//     Deque dq;
//     dq.insertRear(1);
//     dq.insertRear(2);
//     dq.insertRear(3);

//     dq.insertFront(4);

//     // while(dq.isEmpty()==false){
//     //     cout<<dq.Front()<<" ";
//     //     dq.deleteFront();
//     // }
//     // cout<<endl;

//     // while(dq.isEmpty()==false){
//     //     cout<<dq.Rear()<<" ";
//     //     dq.deleteRear();
//     // }
//     // cout<<endl;

//     return 0;
// }

// //implementation of deque using an array

// #include <iostream>
// #define MAX 100
// using namespace std;

// class Deque{
// private:
//     int arr[MAX];
//     int front,rear;
//     int count;
// public:
//     Deque(){
//         front=-1;
//         rear=-1;
//         count=0;
//     }

//     void insertRear(int value){
//         if(isFull()){
//             cout<<"deque overflow!!";
//             return;
//         }
//         if(rear==-1){
//             front=rear=0;
//         }
//         else if(rear==MAX-1){
//             rear=0;
//         }
//         else{
//             rear++;
//         }
//         arr[rear]=value;
//         count++;
//     }

//     void insertFront(int value){
//         if(isFull()){
//             cout<<"deque overflow!!";
//             return;
//         }
//         if(front==-1){
//             front=rear=0;
//         }
//         else if(front==0){
//            front=MAX-1;
//         }
//         else{
//           front--;
//         }
//         arr[front]=value;
//         count++;
//     }

//     void deleteFront(){
//         if(isEmpty()){
//             cout<<"deque underflow!!";
//             return;
//         }
//         // cout<<arr[front]<<" deleted from the front!!";
//         if(front==rear){
//             front=rear=-1;
//         }
//         else if(front==MAX-1){
//             front=0;
//         }
//         else{
//             front++;
//         }
//       count--;
//     }

//     void deleteRear(){
//         if(isEmpty()){
//             cout<<"deque underflow!!";
//             return;
//         }
//         // cout<<arr[rear]<<" deleted from the rear!!";
//         if(front==rear){
//             front=rear=-1;
//         }
//         else if(rear==0){
//             rear=MAX-1;
//         }
//         else{
//             rear--;
//         }
//         count--;
//     }

//     int Front(){
//         if(isEmpty()){
//             cout<<"deque is empty!!";
//             return -1;
//         }
//        return arr[front];
//     }

//     int Rear(){
//         if(isEmpty()){
//             cout<<"deque is empty!!";
//             return -1;
//         }
//         return arr[rear];
//     }

//     bool isEmpty(){
//         return count==0;
//     }

//     bool isFull(){
//         return count==MAX;
//     }
// };
// int main(){
//     Deque dq;
//     dq.insertRear(1);
//     dq.insertRear(2);
//     dq.insertRear(3);

//     dq.insertFront(4);
//     // while(dq.isEmpty()==false){
//     //     cout<<dq.Front()<<" ";
//     //     dq.deleteFront();
//     // }
//     // cout<<endl;

//     while(dq.isEmpty()==false){
//         cout<<dq.Rear()<<" ";
//         dq.deleteRear();
//     }
//     cout<<endl;
    
//     return 0;
// }

// //implementation of deque using STL deque class

// #include <iostream>
// #include <deque>
// using namespace std;

// int main()
// {
//     deque<int> dq;
//     dq.push_back(1);
//     dq.push_back(2);
//     dq.push_back(3);

//     dq.push_front(4);

//     cout<<"front :"<<dq.front()<<" rear :"<<dq.back()<<endl;//4 3

//     dq.pop_front();
//     dq.pop_back();

//     cout<<"front :"<<dq.front()<<" rear :"<<dq.back()<<endl;//1 2

//     cout<<dq.size()<<endl;//2
//     cout<<dq.empty()<<endl;//0

//     return 0;
// }