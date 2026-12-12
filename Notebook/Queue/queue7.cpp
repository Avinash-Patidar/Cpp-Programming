// //implementation of circular queue using an array

// #include <iostream>
// using namespace std;

// class CircularQueue{
// private:
//      int *arr;
//      int capacity;
//      int currentsize;
//      int front,rear;
// public:
//     CircularQueue(int capacity){
//         arr=new int[capacity];
//         this->capacity=capacity;
//         currentsize=0;
//         front=0;
//         rear=-1;
//     }

//     void enqueue(int value){
//        if(isFull()){
//         cout<<"CQ overflow!!";
//         return;
//        }
//        rear=(rear+1) % capacity;
//        arr[rear]=value;
//        currentsize++;
//     }

//     void dequeue(){
//        if(isEmpty()){
//         cout<<"CQ underflow!!";
//         return;
//        }
//        cout<<arr[front]<<" dequeued from the front!!";
//        front=(front+1) % capacity;
//        currentsize--;
//     }

//     int Front(){
//         if(isEmpty()){
//             cout<<"CQ underflow!!";
//             return -1;
//         }
//         return arr[front];
//     }

//     bool isEmpty(){
//         return currentsize==0;
//     }

//     bool isFull(){
//         return currentsize==capacity;
//     }
// };
// int main()
// {
//     CircularQueue cq(3);

//     cq.enqueue(10);
//     cq.enqueue(20);
//     cq.enqueue(30);

//     cq.dequeue();
//     cq.enqueue(40);

//     cq.dequeue();
//     cq.enqueue(50);

//     cq.dequeue();
//     cq.enqueue(60);

//     cq.dequeue();
//     cq.enqueue(70);

//     return 0;
// }


#include <iostream>
#include <deque>
using namespace std;

class CircularQueue{
private:
    deque<int> dq;
    int capacity;
public:
    CircularQueue(int capacity){
       this->capacity=capacity;
    }
    void enqueue(int value){
        if(isFull()){
            cout<<"CQ overflow!!";
            return;
        }
        dq.push_back(value);
    }

    void dequeue(){
        if(isEmpty()){
            cout<<"CQ underflow!!";
            return;
        }
        dq.pop_front();
    }

    int Front(){
        if(isEmpty()){
            cout<<"CQ underflow!!";
            return -1;
        }
       return dq.front();
    }

    bool isEmpty(){
       return dq.empty();
    }

    bool isFull(){
       return dq.size()==capacity;
    }
};
int main()
{
    CircularQueue cq(3);

    cq.enqueue(10);
    cq.enqueue(20);
    cq.enqueue(30);

    cq.dequeue();
    cq.enqueue(40);

//     cq.dequeue();
//     cq.enqueue(50);

//     cq.dequeue();
//     cq.enqueue(60);

//     cq.dequeue();
//     cq.enqueue(70);

    return 0;
}