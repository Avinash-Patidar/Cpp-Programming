// #include <iostream>
// using namespace std;
// class Node{
// public:
//     int data;
//     Node* next;
//     Node* previous;
//     Node(int value){
//         data=value;
//         next=previous=nullptr;
//     }
// };
// class List{
// private:
//     Node* head;
//     Node* tail;
// public:
//     List(){
//         head=tail=nullptr;
//     }

//     void push_front(int value)
//     {
//      Node* newNode=new Node(value);
//      if(head==nullptr)
//      {
//         head=tail=newNode;
//         return;
//      }
//      else{
//         newNode->next=head;
//         head->previous=newNode;
//         head=newNode;
//      }
//     }
//     // void push_back(int value)
//     // {
//     //   Node* newNode=new Node(value);
//     //   if(head==nullptr)
//     //   {
//     //     head=newNode;
//     //     return;
//     //   }
//     //   else{
//     //     Node* temp=head;
//     //     while(temp->next!=NULL)
//     //     {
//     //         temp=temp->next;
//     //     }
//     //     temp->next=newNode;
//     //     newNode->previous=temp;
//     //     temp=newNode;
//     //   }
//     // }
//     void push_back(int value)
//     {
//      Node* newNode=new Node(value);
//      if(head==nullptr)
//      {
//         head=tail=newNode;
//         return;
//      }
//      else{
//         tail->next=newNode;
//         newNode->previous=tail;
//         tail=newNode;
//      }
//     }
//     void insert(int value,int position)
//     {
//       if(position<0)
//       {
//         cout<<"invalid position!!";
//         return;
//       }
//       if(position==0)
//       {
//         push_front(value);
//         return;
//       }
//       Node* temp=head;
//       for(int i=0;i<position-1;i++){
//         if(temp==NULL)
//         {
//             cout<<"invalid position!!";
//             return;
//         }
//         temp=temp->next;
//       }
//       Node* newNode=new Node(value);
//       if(temp->next==NULL)
//       {
//         temp->next=newNode;
//         newNode->previous=temp;
//         return;
//       }
//       newNode->next=temp->next;
//       newNode->previous=temp;
//       temp->next->previous=newNode;
//       temp->next=newNode;
//     }
//     void printLL(){
//         cout<<"forward traversal"<<endl;
//         Node* temp=head;
//         while(temp!=nullptr){
//             cout<<temp->data<<"<->";
//             temp=temp->next;
//         }
//         cout<<"NULL"<<endl;
//     }
//     // void printLL(){
//     //     cout<<"backward traversal"<<endl;
//     //     Node* temp=head;
//     //     while(temp->next!=NULL){
//     //         temp=temp->next;
//     //     }
//     //     while(temp!=NULL){
//     //         cout<<temp->data<<"<->";
//     //         temp=temp->previous;
//     //     }
//     //     cout<<"NULL"<<endl;
//     // }

//     void pop_front()
//     {
//        Node* temp=head;
//        head=head->next;
//        head->previous=NULL;
//        temp->next=NULL;
//        delete temp;
//     }
//     // void pop_back()
//     // {
//     //   Node* temp=head;
//     //   while(temp->next->next!=NULL)
//     //   {
//     //     temp=temp->next;
//     //   }
//     //  temp->next->previous=NULL;
//     //  temp->next=NULL;
//     // }
//     void pop_back()
//     {
//        Node* temp=head;
//        while(temp->next!=tail)
//        {
//         temp=temp->next;
//        } 
//        temp->next=NULL;
//        tail->previous=NULL;
//        delete tail;
//        tail=temp;
//     }
//     void reverseList()
//     {
//       Node* prev=nullptr;
//       Node* current=head;
//       Node* nextNode=nullptr;
//       while(current!=NULL)
//       {
//         nextNode=current->next;
//         nextNode->previous=current;
//         current->next=nextNode;
//         current->previous=prev;
//         prev=current;
//         current=nextNode;
//       }
//        head=prev;
//     //    return prev;
//     cout<<"new head :"<<head->data<<endl;
//     }

// };
// int main(){
//     List LL;
//     LL.push_front(3);
//     LL.push_front(2);
//     LL.push_front(1);
//     LL.printLL();
//     LL.reverseList();
//     // LL.printLL();

//     return 0;
// }





