// based on singly linked list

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
// class List{
// public:
//     void insert(Node* &head,int value,int position){
//         Node* newNode=new Node(value);
//         if(position<0){
//             cout<<"invalid position!!";
//             return;
//         }
//         else if(position==0){
//             if(head==nullptr){
//                 head=newNode;
//                 return;
//             }
//             else{
//                 newNode->next=head;
//                 head=newNode;
//             }
//             return;
//         }
//         else{
//             Node* temp=head;
//             for(int i=0;i<position-1;i++){
//                 if(temp==nullptr){
//                     cout<<"invalid position!!";
//                     return;
//                 }
//                 temp=temp->next;
//             }
//             if(temp==nullptr){
//                 cout<<"invalid position!!";
//                 return;
//             }
//             newNode->next=temp->next;
//             temp->next=newNode;
//         }
//     }    

//     void printLL(Node* head){
//         Node* temp=head;
//         while(temp != nullptr){
//            cout<<temp->data<<"->";
//            temp=temp->next;
//         }
//         cout<<"NULL"<<endl;
//     }

//     Node* reverseKGroups(Node* head,int k){
//         Node* current=head;
//         int count=0;
//         while(count<k){
//             if(current==nullptr){
//                 return head;
//             }
//             current=current->next;
//             count++;
//         }

//         Node* previous=nullptr;
//         previous=reverseKGroups(current,k);

//         current=head; count=0;
//         Node* nextNode=nullptr;
//         while(count<k){
//             nextNode=current->next;
//             current->next=previous;
//             previous=current;
//             current=nextNode;
//             count++;
//         }
//         // head=previous;
//         return previous;
//     }

//     Node* reverseInPairs(Node* head){
//         if(head==nullptr || head->next==nullptr){
//             return head;
//         }
//         Node* first=head;
//         Node* second=head->next;
//         Node* previous=nullptr;

//         while(first != nullptr && second != nullptr){
//             Node* third=nullptr;
//             third=second->next;
//             second->next=first;
//             first->next=third;

//             if(previous != nullptr){
//                 previous->next=second;
//             }
//             else{
//                 head=second;
//             }

//             previous=first;
//             first=third;

//             if(third != nullptr){
//                 second=third->next;
//             }
//             else{
//                 second=nullptr;
//             }
//         }
//         return head;
//     }
// };
// int main(){
//     List LL;
//     Node* head=nullptr;
//     LL.insert(head,1,0);
//     LL.insert(head,2,1);
//     LL.insert(head,3,2);
//     LL.insert(head,4,3);
//     LL.insert(head,5,4);

//     LL.printLL(head);
//     // Node* new_head=LL.reverseKGroups(head,2);
//     // LL.printLL(new_head);

//     // Node* new_head=LL.reverseInPairs(head);
//     // LL.printLL(new_head);

//     return 0;
// }

