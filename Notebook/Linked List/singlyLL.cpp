// #include <iostream>
// using namespace std;

// class Node{
// public:
//     int data;
//     Node* next;
//     Node(int value){
//         data=value;
//         next=NULL;
//     }
// };
// class List{
// private:
//     Node* head;
//     Node* tail;
// public:
//     List(){
//         head=tail=NULL;
//     }
//     // void push_front(int value)
//     // {
//     //     Node* newNode=new Node(value);
//     //     if(head==NULL)
//     //     {
//     //         head=tail=newNode;
//     //         return;
//     //     }
//     //     else
//     //     {
//     //         newNode->next=head;
//     //         head=newNode;
//     //     }
//     // }
//     // // void push_back(int value)
//     // // {
//     // //     Node* newNode=new Node(value);
//     // //     if(head==NULL)
//     // //     {
//     // //         head=tail=newNode;
//     // //         return;
//     // //     }
//     // //     else
//     // //     {
//     // //         tail->next=newNode;
//     // //         tail=newNode;
//     // //     }
//     // // }
//     // void push_back(int value)
//     // {
//     //   Node* newNode=new Node(value);
//     //   if(head==NULL)
//     //   {
//     //     head=newNode;
//     //   }
//     //   else
//     //   {
//     //     Node* temp=head;
//     //     while(temp->next!=NULL)
//     //     {
//     //         temp=temp->next;
//     //     }
//     //     temp->next=newNode;
//     //     temp=newNode;
//     //   }
//     // }
//     // void pop_front()
//     // {
//     //   if(head==NULL)
//     //   {
//     //         cout<<"linked list is empty!!";
//     //         return;
//     //   }
//     //   Node* temp=head;
//     //   head=head->next;
//     //   temp->next=NULL;
//     //   delete temp;  
//     // }
//     // void pop_back()
//     // {
//     //     if(head==NULL)
//     //     {
//     //         cout<<"linked list is empty!!";
//     //         return;
//     //     }
//     //     Node* temp=head;
//     //     while(temp->next!=tail)
//     //     {
//     //         temp=temp->next;
//     //     }
//     //     temp->next=NULL;
//     //     delete tail;
//     //     tail=temp;
//     // }
//     // void pop_back()
//     // {
//     //     if(head==NULL)
//     //     {
//     //         cout<<"linked list is empty!!";
//     //         return;
//     //     }
//     //     Node* temp=head;
//     //     while(temp->next->next != NULL)
//     //     {
//     //         temp=temp->next;
//     //     }
//     //     temp->next=NULL;
//     // }
//     // int search(int node_value)
//     // {
//     //     int idx=0;
//     //     Node* temp=head;
//     //     while(temp != NULL)
//     //     {
//     //         if(temp->data==node_value)
//     //         {
//     //             return idx;
//     //         }
//     //         temp=temp->next;
//     //         idx++;
//     //     }
//     //    return -1;
//     // }

//     void insert(int position,int value)
//     {
//       if(position<0)
//       {
//         cout<<"invalid position\n";
//         return;
//       }
//       if(position==0)
//       {
//         push_front(value);
//         return;
//       }
//       Node* temp=head;
//       for(int i=0;i<position-1;i++)
//       {
//         if(temp == NULL)
//         {
//             cout<<"invalid position\n";
//             return;
//         }
//         temp=temp->next;
//       }
      
//       Node* newNode=new Node(value);
//       newNode->next=temp->next;
//       temp->next=newNode;
//     }
//     void printLL()
//     {
//       Node* temp=head;
//       while(temp != NULL)
//       {
//         cout<<temp->data<<"->";
//         temp=temp->next;
//       }
//       cout<<"NULL"<<endl;
//     }
// };
// int main()
// {
//     List LL;
//     // LL.push_front(3);
//     // LL.push_front(2);
//     // LL.push_front(1);
//     // // LL.push_front(0);
//     // LL.printLL();
//     // LL.push_back(4);
//     // LL.push_back(5);
//     // LL.printLL();

//     // LL.pop_back();
//     // LL.pop_back();
//     // LL.pop_back();
//     // LL.pop_back();
//     // LL.printLL();

// //     LL.pop_front();
// //     LL.pop_front();
// //     LL.printLL();
//     // LL.push_back(1);
//     // LL.push_back(2);
//     // LL.push_back(3);
//     // LL.push_back(4);
//     // LL.push_back(5);
//     // LL.push_back(6);
//     // LL.printLL();
//     // LL.pop_back();
//     // LL.pop_back();
//     // LL.pop_back();
//     // LL.printLL();
//     LL.insert(0,1);
//     LL.insert(1,2);
//     LL.insert(2,3);
//     LL.insert(3,4);
//     LL.insert(4,5);
//     LL.printLL();

//     // int search_value;
//     // cout<<"enter searching value :";
//     // cin>>search_value;
//     // int value=LL.search(search_value);
//     // if(value==-1)
//     // {
//     //     cout<<"node value not found in linked list!!\n";
//     // }   
//     // else
//     // {
//     //     cout<<"node value found at index :"<<value<<endl;
//     // }

//   return 0;
// }



// #include <iostream>
// using namespace std;

// class Node{
// public:
//     int data;
//     Node* next;
//     Node(int value){
//         data=value;
//         next=NULL;
//     }
// };
// class List{
// // private:
// //     Node* head;
// public:
//     // List(){
//     //     head=NULL;
//     // }
//     void push_front(Node* &head,int value)
//     {
//         Node* newNode=new Node(value);
//         if(head==NULL)
//         {
//             head=newNode;
//             return;
//         }
//         else
//         {
//             newNode->next=head;
//             head=newNode;
//         }
//     }
//     void insert(Node* &head,int position,int value)
//     {
//       if(position<0)
//       {
//         cout<<"invalid position\n";
//         return;
//       }
//       if(position==0)
//       {
//         push_front(head,value);
//         return;
//       }
//       Node* temp=head;
//       for(int i=0;i<position-1;i++)
//       {
//         if(temp == NULL)
//         {
//             cout<<"invalid position\n";
//             return;
//         }
//         temp=temp->next;
//       }
      
//       Node* newNode=new Node(value);
//       newNode->next=temp->next;
//       temp->next=newNode;
//     }

//     Node* reverseList(Node* head)
//     {
//       Node* previous=NULL;  
//       Node* current=head; 
//       Node* nextNode=NULL;
//       while(current != NULL)
//       {
//         nextNode=current->next;
//         current->next=previous;
//         previous=current;
//         current=nextNode;
//       }
//       head=previous;
//       return head;
//     }

//     void printLL(Node* head)
//     {
//       Node* temp=head;
//       while(temp != NULL)
//       {
//         cout<<temp->data<<"->";
//         temp=temp->next;
//       }
//       cout<<"NULL"<<endl;
//     }
// };
// int main()
// {
//     List LL;
//     Node* head=NULL;

//     LL.insert(head,0,1);
//     LL.insert(head,1,2);
//     LL.insert(head,2,3);
//     LL.insert(head,3,4);
//     LL.insert(head,4,5);
//     LL.insert(head,5,6);
//     LL.insert(head,6,7);
//     LL.printLL(head);

//     // Node* newHead=LL.reverseList();
//     // Node* newHead=LL.reverseList(head);
//     // LL.printLL(newHead);
//     head=LL.reverseList(head);
//     LL.printLL(head);

//   return 0;
// }

// #include <iostream>
// using namespace std;

// class Node{
// public:
//   int data;
//   Node* next;
//   Node(int value){
//     data=value;
//     next=NULL;
//   }
// };
// class List{
// // private:
// //   Node* head;
// public:
//   // List(){
//   //   head=NULL;
//   // }  
//   void push_front(Node* &head,int value)
//   {
//     Node* newNode=new Node(value);
//     if(head==NULL)
//     {
//       head=newNode;
//       return;
//     }
//     else
//     {
//       newNode->next=head;
//       head=newNode;
//     }
//   }
//   void insert(Node* &head,int position,int value)
//   {
//    if(position<0)
//    {
//     cout<<"invalid position!!";
//     return;
//    }
//    if(position==0)
//    {
//     push_front(head,value);
//     return;
//    }
//    Node* temp=head;
//    for(int i=0;i<position-1;i++)
//    {
//     if(temp==NULL)
//     {
//       cout<<"invalid position!!";
//       return;
//     }
//     temp=temp->next;
//    }
//    Node* newNode=new Node(value);
//    newNode->next=temp->next;
//    temp->next=newNode;
//   }
//   // void middle()
//   // {
//   //   Node* slow=head;
//   //   Node* fast=head;
//   //   while(fast!=NULL && fast->next!=NULL)
//   //   {
//   //     slow=slow->next;
//   //     fast=fast->next->next;
//   //   }
//   //   cout<<"middle node :"<<slow->data<<endl;
//   // }
//   // Node* middle(Node* head)
//   // {
//   //   Node* slow=head;
//   //   Node* fast=head;
//   //   while(fast!=NULL && fast->next!=NULL)
//   //   {
//   //     slow=slow->next;
//   //     fast=fast->next->next;
//   //   }
//   //   return slow;
//   // }

//   Node* middle(Node* head)
//   {
//     int size=0;
//     Node* temp=head;
//     while(temp!=nullptr)
//     {
//       temp=temp->next;
//       size++;
//     }
//     // cout<<"temp is point after loop :"<<temp<<endl;
//     if(size==0)
//     {
//       return NULL;
//     }
//     temp=head;
//     int middleIdx=size/2;
//     for(int i=0;i<middleIdx;i++)
//     {
//       temp=temp->next;
//     }
//     // cout<<"middle node :"<<temp->data<<endl;
//    return temp;
//   }

//   void printLL(Node* head)
//   {
//     Node* temp=head;
//     while(temp!=NULL)
//     {
//       cout<<temp->data<<"->";
//       temp=temp->next;
//     }
//     cout<<"NULL"<<endl;
//   }
// };
// int main()
// {
//   Node* head=nullptr;
//   List LL;
//   LL.insert(head,0,1);
//   // LL.insert(head,1,2);
//   // LL.insert(head,2,3);
//   // LL.insert(head,3,4);
//   LL.printLL(head);
//   head=LL.middle(head);
//   // head=LL.middle(head);
//   // cout<<"middle node :"<<head->data<<endl;
//   // cout<<(*middleNode).data<<endl;
//   if(head==NULL)
//   {
//     cout<<"linked list is empty!!"<<endl;
//   }
//   else
//   {
//     cout<<"middle node :"<<head->data<<endl;
//   }
//   // LL.printLL(head);

//   return 0;
// }

// #include <iostream>
// using namespace std;

// class Node{
// public:
//   int data;
//   Node* next;
//   Node(int value){
//     data=value;
//     next=NULL;
//   }
// };
// class List{
// // private:
// //   Node* head;
// public:
//   // List(){
//   //   head=NULL;
//   // }  
//   void push_front(Node* &head,int value)
//   {
//     Node* newNode=new Node(value);
//     if(head==NULL)
//     {
//       head=newNode;
//       return;
//     }
//     else
//     {
//       newNode->next=head;
//       head=newNode;
//     }
//   }
//   void insert(Node* &head,int position,int value)
//   {
//    if(position<0)
//    {
//     cout<<"invalid position!!";
//     return;
//    }
//    if(position==0)
//    {
//     push_front(head,value);
//     return;
//    }
//    Node* temp=head;
//    for(int i=0;i<position-1;i++)
//    {
//     if(temp==NULL)
//     {
//       cout<<"invalid position!!";
//       return;
//     }
//     temp=temp->next;
//    }
//    Node* newNode=new Node(value);
//    newNode->next=temp->next;
//    temp->next=newNode;
//   }

//   // bool hasCycle(Node* head)
//   // {
//   //   bool isCycle=false;
//   //   Node* slow=head;
//   //   Node* fast=head;
//   //   while(fast!=nullptr && fast->next!=nullptr)
//   //   {
//   //     slow=slow->next;
//   //     fast=fast->next->next;
//   //     if(slow==fast)
//   //     {
//   //       isCycle=true;
//   //       // return true;
//   //       break;
//   //     } 
//   //   }
//   //   // return false;
//   // }

//   // Node* startNode(Node* head)
//   // {
//   //   Node* slow=head;
//   //   Node* fast=head;
//   //   bool isCycle=false;
//   //   while(fast!=NULL && fast->next!=NULL)
//   //   {
//   //     slow=slow->next;
//   //     fast=fast->next->next;
//   //     if(slow==fast)
//   //     {
//   //       isCycle=true;
//   //       break;
//   //     }
//   //   }
//   //   if(!isCycle)
//   //   {
//   //     return nullptr;
//   //   }
//   //   slow=head;
//   //   while(slow!=fast)
//   //   {
//   //     slow=slow->next;
//   //     fast=fast->next;
//   //   }
//   //   return slow;
//   // }

  
//   // void removeCycle(Node* head)
//   // {
//   //   Node* previous=NULL;
//   //   Node* slow=head;
//   //   Node* fast=head;
//   //   while(fast!=NULL && fast->next!=NULL)
//   //   {
//   //     slow=slow->next;
//   //     fast=fast->next->next;
//   //     if(slow==fast)
//   //     {
//   //      slow=head;
//   //      while(slow!=fast)
//   //      {
//   //       slow=slow->next;
//   //       previous=fast;
//   //       fast=fast->next;
//   //      }
//   //       previous->next=NULL;
//   //     }
//   //   }
//   // }

//   // void removeCycle(Node* head)
//   // {
//   //   Node* slow=head;
//   //   Node* fast=head;
//   //   while(fast!=NULL && fast->next!=NULL)
//   //   {
//   //     slow=slow->next;
//   //     fast=fast->next->next;
//   //     if(slow==fast)
//   //     {
//   //       break;
//   //     }
//   //   }
//   //   slow=head;
//   //   while(slow!=fast)
//   //   {
//   //     slow=slow->next;
//   //     fast=fast->next;
//   //   }
//   //   while(slow->next!=fast)
//   //   {
//   //     slow=slow->next;
//   //   }
//   //   slow->next=NULL;
//   //   cout<<"cycle removed successfully!!\n";
//   // }

// Node* startNode(Node* head)
//   {
//     Node* slow=head;
//     Node* fast=head;
//     while(fast!=NULL && fast->next!=NULL)
//     {
//       slow=slow->next;
//       fast=fast->next->next;
//       if(slow==fast)
//       {
//        slow=head;
//        while(slow!=fast)
//        {
//         slow=slow->next;
//         fast=fast->next;
//        }
//       return slow;
//       }
//     }
//     return NULL;
//   }
//   void removeCycle(Node*head)
//   {
//     Node* cycleNode=startNode(head);
//     if(cycleNode==NULL)
//     {
//       cout<<"no cycle found!!\n";
//     }
//     Node* temp=cycleNode;
//     while(temp->next!=cycleNode)
//     {
//       temp=temp->next;
//     }
//     temp->next=NULL;
//   }
 
//   void printLL(Node* head)
//   {
//     Node* temp=head;
//     int count=0;
//     while(temp!=NULL && count<15)
//     {
//       cout<<temp->data<<"->";
//       temp=temp->next;
//       count++;
//     }
//     cout<<"NULL"<<endl;
//   }
// };
// int main()
// {
//   Node* head=nullptr;
//   List LL;
//   LL.insert(head,0,1);
//   LL.insert(head,1,2);
//   LL.insert(head,2,3);
//   LL.insert(head,3,4);
//   LL.insert(head,4,5);
//   LL.printLL(head);
//   head->next->next->next->next->next=head->next->next;
//   LL.printLL(head);

//   // bool value=LL.hasCycle(head);
//   // if(value==true)
//   // {
//   //   cout<<"cycle exists inside linked list!!";
//   // }
//   // else
//   // {
//   //   cout<<"no cycle exists inside linked list!!";
//   // }
//   // head=LL.startNode(head);
//   // cout<<"cycleNode value:"<<head->data<<endl;
//   // LL.removeCycle(head);
//   // LL.printLL(head);
//   // head=LL.startNode(head);
//   // if(head==nullptr)
//   // {
//   //   cout<<"no cycle inside linked list!!\n";
//   // }
//   // else
//   // {
//   //   cout<<"starting node value of cycle :"<<head->data<<endl;
//   // }
//   // LL.removeCycle(head);
//   // LL.printLL(head);
//   // Node* startnode=LL.startNode(head);
//   // if(startnode!=NULL)
//   // {
//   //  cout<<"cycle found!!\n";
//   //  LL.removeCycle(head);
//   // }
//   // else
//   // {
//   //   cout<<"no cycle found!!\n";
//   // }
//   // LL.printLL(head);
//  return 0;
// }

// today work

// #include <iostream>
// using namespace std;

// class Node{
// public:
//     int data;
//     Node* next;
//     Node(int value){
//         data=value;
//         next=NULL;
//     }
// };
// class List{
// private:
//     Node* head;
//     Node* tail;
// public:
//     List(){
//         head=tail=NULL;
//     }

//     void push_front(int value)
//     { 
//       Node* newNode=new Node(value);
//       if(head==NULL)
//       {
//         head=newNode;
//         return;
//       }
//       else
//       {
//         newNode->next=head;
//         head=newNode;
//       }
//     }
//     void insert(int position,int value)
//     {
//        if(position<0)
//        {
//         cout<<"invalid position!!\n";
//         return;
//        }
//        if(position==0)
//        {
//         push_front(value);
//         return;
//        }
//        Node* temp=head;
//        for(int i=0;i<position-1;i++)
//        {
//         if(temp==NULL)
//         {
//             cout<<"invalid position!!\n";
//             return;
//         }
//         temp=temp->next;
//        }
//        Node* newNode=new Node(value);
//        newNode->next=temp->next;
//        temp->next=newNode;
//     }
//     // void push_back(int value)
//     // {
//     //   Node* newNode=new Node(value);
//     //   if(head==NULL)
//     //   {
//     //     head=tail=newNode;
//     //   }
//     //   else
//     //   {
//     //     tail->next=newNode;
//     //     tail=newNode;
//     //   }
//     // }
//     // void pop_front()
//     // {
//     //     Node* temp=head;
//     //     head=head->next;
//     //     temp->next=NULL;
//     //     delete temp;
//     // }
//     // void pop_back()
//     // {
//     //     Node* temp=head;
//     //     while(temp->next!=tail)
//     //     {
//     //         temp=temp->next;
//     //     }
//     //   temp->next=NULL;
//     //   delete tail;
//     //   tail=temp;
//     // }
//     // void middleNode()
//     // {
//     //    Node* slow=head;
//     //    Node* fast=head;
//     //    while(fast!=NULL && fast->next!=NULL)
//     //    {
//     //     slow=slow->next;
//     //     fast=fast->next->next;
//     //    }
    
//     //  cout<<"middle node :"<<slow->data;
//     // }

//     Node* reverseList()
//     {
//      Node* previous=NULL;
//      Node* current=head;
//      Node* nextNode=NULL;
//      while(current!=NULL)
//      {
//         nextNode=current->next;
//         current->next=previous;
//         previous=current;
//         current=nextNode;
//      }
//      head=previous;
//      return head;
//     }

//     void printLL()
//     {
//         Node* temp=head;
//         while(temp!=NULL)
//         {
//             cout<<temp->data<<"->";
//             temp=temp->next;
//         }
//         cout<<"NULL"<<endl;
//     }
// };
// int main()
// {
//     List LL;
//     // LL.push_front(3);
//     // LL.push_front(2);
//     // LL.push_front(1);
//     LL.insert(0,1);
//     LL.insert(1,2);
//     LL.insert(2,3);
//     // LL.push_back(1);
//     // LL.push_back(2);
//     // LL.push_back(3);
//     // LL.pop_front();
//     // LL.pop_back();
//     LL.printLL();
//     // LL.reverseList();
//     // LL.printLL();
//     // LL.middleNode();
// }



// #include <iostream>
// using namespace std;

// class Node{
// public:
//     int data;
//     Node* next;
//     Node(int value){
//         data=value;
//         next=NULL;
//     }
// };
// class List{
// public:
//     void push_front(int value,Node* &head)
//     { 
//       Node* newNode=new Node(value);
//       if(head==NULL)
//       {
//         head=newNode;
//         return;
//       }
//       else
//       {
//         newNode->next=head;
//         head=newNode;
//       }
//     }
//     void insert(int position,int value,Node* &head)
//     {
//        if(position<0)
//        {
//         cout<<"invalid position!!\n";
//         return;
//        }
//        if(position==0)
//        {
//         push_front(value,head);
//         return;
//        }
//        Node* temp=head;
//        for(int i=0;i<position-1;i++)
//        {
//         if(temp==NULL)
//         {
//             cout<<"invalid position!!\n";
//             return;
//         }
//         temp=temp->next;
//        }
//        Node* newNode=new Node(value);
//        newNode->next=temp->next;
//        temp->next=newNode;
//     }

//     void printLL(Node* head)
//     {
//         Node* temp=head;
//         while(temp!=NULL)
//         {
//             cout<<temp->data<<"->";
//             temp=temp->next;
//         }
//         cout<<"NULL"<<endl;
//     }

//     Node* sortTwoLists(Node* head1,Node* head2)
//     {
//         if(head1==NULL || head2==NULL)
//         {
//             return (head1=NULL?head2:head1);
//         }
//         if(head1->data<=head2->data)
//         {
//             head1->next=sortTwoLists(head1->next,head2);
//             return head1;
//         }
//         else
//         {
//             head2->next=sortTwoLists(head1,head2->next);
//             return head2;
//         }
//     }
// };
// int main()
// {
//     List LL;
//     Node* head1=nullptr;
//     LL.insert(0,1,head1);
//     LL.insert(1,3,head1);
//     LL.insert(2,5,head1);
//     LL.printLL(head1);
//     Node* head2=nullptr;
//     LL.insert(0,2,head2);
//     LL.insert(1,3,head2);
//     LL.insert(2,4,head2);
//     LL.printLL(head2);

//    Node* sortList=LL.sortTwoLists(head1,head2);
//    LL.printLL(sortList);
//    return 0;
// }


// #include <iostream>
// using namespace std;

// class Node{
// public:
//     int data;
//     Node* next;
//     Node(int value){
//         data=value;
//         next=NULL;
//     }
// };
// class List{
// private:
//     Node* head;
//     Node* tail;
// public:
//     List(){
//         head=tail=NULL;
//     }

//     void push_front(int value)
//     { 
//       Node* newNode=new Node(value);
//       if(head==NULL)
//       {
//         head=newNode;
//         return;
//       }
//       else
//       {
//         newNode->next=head;
//         head=newNode;
//       }
//     }
//     void insert(int position,int value)
//     {
//        if(position<0)
//        {
//         cout<<"invalid position!!\n";
//         return;
//        }
//        if(position==0)
//        {
//         push_front(value);
//         return;
//        }
//        Node* temp=head;
//        for(int i=0;i<position-1;i++)
//        {
//         if(temp==NULL)
//         {
//             cout<<"invalid position!!\n";
//             return;
//         }
//         temp=temp->next;
//        }
//        Node* newNode=new Node(value);
//        newNode->next=temp->next;
//        temp->next=newNode;
//     }

//     Node* reverseSomeList(int n)
//     {
//      int count=0;
//      Node* previous=NULL;
//      Node* current=head;
//      Node* nextNode=NULL;
//      while(current!=NULL && count<n)
//      {
//         nextNode=current->next;
//         current->next=previous;
//         previous=current;
//         current=nextNode;
//         count++;
//      }

//      head->next=current;

//      head=previous;
//      return head;
//     }

//     void printLL()
//     {
//         Node* temp=head;
//         while(temp!=NULL)
//         {
//             cout<<temp->data<<"->";
//             temp=temp->next;
//         }
//         cout<<"NULL"<<endl;
//     }
// };
// int main()
// {
//    List LL;
//    LL.insert(0,1);
//    LL.insert(1,2);
//    LL.insert(2,3);
//    LL.insert(3,4);
//    LL.insert(4,5);
//    LL.printLL();
//    int n;
//    cout<<"enter the number of reversing node at first :";
//    cin>>n;
//    LL.reverseSomeList(n);
//    LL.printLL();
// }
