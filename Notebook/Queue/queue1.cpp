// //implementation of queue using a linked list

// #include <iostream>
// using namespace std;

// class Node{
// public:
//     int data;
//     Node* next;
//     Node(int value){
//        data=value;
//        next=nullptr;
//     }
// };

// class Queue{
// private:
//     Node* front;
//     Node* rear;
// public:
//     Queue(){
//         front=rear=nullptr;
//     }    

//     void enqueue(int value){
//         Node* newNode=new Node(value);
//         if(isEmpty()){
//             front=rear=newNode;
//         }
//         else{
//             rear->next=newNode;
//             rear=newNode;
//         }
//     }
    
//     void dequeue(){
//         if(isEmpty()){
//             cout<<"queue underflow!!";
//             return;
//         }
//         Node* temp=front;
//         front=front->next;
//         if(front==nullptr){
//             rear=nullptr;
//         }
//         temp->next=nullptr;
//         delete temp;
//     }

//     int Front(){
//         if(isEmpty()){
//             cout<<"queue is empty!!";
//             return -1;
//         }
//         return front->data;
//     }

//     bool isEmpty(){
//         return front==nullptr;
//     }
      
//     // to free the dynamic allocated memory 
//     ~Queue(){
//        while(isEmpty()==false){
//           dequeue();
//        }
//        cout<<"allocated memory deleted successfully!!";
//     }
// };
// int main(){
//     Queue que;
//     que.enqueue(1);
//     que.enqueue(2);
//     que.enqueue(3);

//     while(que.isEmpty()==false){
//         cout<<que.Front()<<" ";
//         que.dequeue();
//     }
//     cout<<endl;

//     return 0;
// }

// //implementation of queue using an array

// #include <iostream>
// #define MAX 100
// using namespace std;

// class Queue{
// private:
//     int arr[MAX];
//     int front,rear;
// public:
//     Queue(){
//         front=-1;
//         rear=-1;
//     }        

//     void enqueue(int value){
//         if(isFull()){
//             cout<<"queue overflow!!";
//             return;
//         }
//         if(front==-1){
//             front=0;
//         }
//         arr[++rear]=value;
//         cout<<value<<" enqueued in the queue!!\n";
//     }

//     void dequeue(){
//         if(isEmpty()){
//             cout<<"queue underflow!!";
//             return;
//         }
//         // cout<<arr[front]<<" dequeued from the queue!!\n";
//         // single or last element case
//         if(front==rear){
//             front=rear=-1;
//         }
//         else{
//             front++;
//         }
//     }

//     int Front(){
//         if(isEmpty()){
//             cout<<"queue is empty!!";
//             return -1;
//         }
//         return arr[front];
//     }

//     bool isEmpty(){
//         return front==-1;
//     }

//     bool isFull(){
//         return rear==MAX-1;
//     }
// };
// int main(){
//     Queue que;
//     que.enqueue(1);
//     que.enqueue(2);
//     que.enqueue(3);

//     while(que.isEmpty()==false){
//         cout<<que.Front()<<" ";
//         que.dequeue();
//     }
//     cout<<endl;

//     return 0;
// }

// //implementation of queue using STL queue class

// #include <iostream>
// #include <queue>
// using namespace std;

// int main()
// {
//     queue<int> que;
//     que.push(1);
//     que.push(2);
//     que.push(3);

//     while(que.empty()==false){
//         cout<<que.front()<<" ";
//         que.pop();
//     }
//     cout<<endl;
//     return 0;
// }

