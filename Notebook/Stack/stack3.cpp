// celebrity problem

// #include <iostream>
// #include <vector>
// #include <stack>
// using namespace std;

// int getCelebrity(vector<vector<int>> vec){
//     int n=vec.size();
//     stack<int> stk;
//     for(int i=0;i<n;i++){
//         stk.push(i);
//     }
//     while(stk.size()>1){
//         int i=stk.top();
//         stk.pop();

//         int j=stk.top();
//         stk.pop();

//         if(vec[i][j]==0){
//             stk.push(i);
//         }
//         else{
//             stk.push(j);
//         }
//     }
//     int celebrity=stk.top();
//     for(int i=0;i<n;i++){
//         if((i != celebrity) && (vec[i][celebrity]==0 || vec[celebrity][i]==1)){
//             return -1;
//         }
//     }
//  return celebrity;
// }
// int main()
// {
//     vector<vector<int>> vec={{0,0,0},{1,0,0},{1,1,0}};
//     int answer=getCelebrity(vec);
//     cout<<"celebrity is :"<<answer<<endl;

//     return 0;
// }

// trapping rainwater

// #include <iostream>
// #include <vector>
// using namespace std;

// class Solution{
// public:
//     int trap(vector<int> &heights){
//     int n=heights.size();
//     vector<int> lmax(n,0);
//     vector<int> rmax(n,0);
//     lmax[0]=heights[0];
//     rmax[n-1]=heights[n-1];

//     //forward
//     for(int i=1;i<n;i++){
//         lmax[i]=max(lmax[i-1],heights[i]);
//     }
//     //backward
//     for(int i=n-2;i>=0;i--){
//         rmax[i]=max(rmax[i+1],heights[i]);
//     }
    
//     int ans=0;
//     for(int i=0;i<n;i++){
//         ans+=min(lmax[i],rmax[i])-heights[i];
//     }
//     return ans;
//     }
// };
// int main()
// {
//     Solution obj;
//     vector<int> heights={4,2,0,3,2,5};

//     int trapwater=obj.trap(heights);
//     cout<<"maximum trapped rainwater :"<<trapwater<<endl;

//     return 0;
// }

// #include <iostream>
// #include <vector>
// using namespace std;

// class Solution{
// public:
//     int trap(vector<int> &heights){
//     int n=heights.size();
//     int l=0,r=n-1;
//     int ans=0;
//     int lmax=0,rmax=0;
//     while (l<=r)
//     {
//      lmax=max(lmax,heights[l]);
//      rmax=max(rmax,heights[r]);
//      if(lmax<rmax){
//         ans+=lmax-heights[l];
//         l++;
//      }
//      else{
//         ans+=rmax-heights[r];
//         r--;
//      }
//     }
//     return ans;
//     }
// };
// int main()
// {
//     Solution obj;
//     vector<int> heights={4,2,0,3,2,5};

//     int trapwater=obj.trap(heights);
//     cout<<"maximum trapped rainwater :"<<trapwater<<endl;

//     return 0;
// }

// // design LRU cache

// #include <iostream>
// #include <unordered_map>
// using namespace std;

// class LRUCache{
// public:
//     class Node{
//     public:
//         int key,value;
//         Node* prev;
//         Node* next;
//         Node(int key,int value){
//             this->key=key;
//             this->value=value;
//         }
//     };     
//     Node* head=new Node(-1,-1);
//     Node* tail=new Node(-1,-1);
//     int limit;
//     unordered_map<int,Node*> m;
//     void addNode(Node* newNode){
//         Node* oldNext=head->next;
//         head->next=newNode;
//         newNode->next=oldNext;
//         newNode->prev=head;
//         oldNext->prev=newNode;
//     }
//     void deleteNode(Node* oldNode){
//         Node* oldPrev=oldNode->prev;
//         Node* oldNext=oldNode->next;
//         oldPrev->next=oldNext;
//         oldNext->prev=oldPrev;
//     }
//     LRUCache(int capacity){
//         limit=capacity;
//         head->next=tail;
//         tail->prev=head;
//     }

//     void put(int key,int value){
//         if(m.find(key) != m.end()){
//             Node* oldNode=m[key];
//             deleteNode(oldNode);
//             m.erase(key);
//         }
//         if(m.size()==limit){
//             // LRU data delete
//             m.erase(tail->prev->key);
//             deleteNode(tail->prev);
//         }
//         Node* newNode=new Node(key,value);
//         addNode(newNode);
//         m[key]=newNode;
//     }

//     int get(int key){
//         if(m.find(key) == m.end()){
//             return -1;
//         }
//         Node* ansNode=m[key];
//         int ans=ansNode->value;

//         m.erase(key);
//         deleteNode(ansNode);

//         addNode(ansNode);
//         m[key]=ansNode;

//         return ans;
//     }

//     // display the remaining key-value
//     void display(){
//         for(const auto& pair : m)
//         {
//             cout<<pair.first<<","<<(pair.second)->value<<endl;
//         }
//         cout<<endl;
//     }
// };
// int main()
// {
//     LRUCache obj(2);
//     obj.put(1,1);
//     obj.put(2,2);
//     cout<<"value of key (1) :"<<obj.get(1)<<endl;//1
//     obj.put(3,3);
//     cout<<"value of key (2) :"<<obj.get(2)<<endl;//-1
//     obj.put(4,4);
//     cout<<"value of key (1) :"<<obj.get(1)<<endl;//-1
//     cout<<"value of key (3) :"<<obj.get(3)<<endl;//3
//     cout<<"value of key (4) :"<<obj.get(4)<<endl;//4
//     obj.display();
//     return 0;
// }

// unordered_map or hash map

// #include <iostream>
// #include <unordered_map>
// using namespace std;

// int main()
// {
//     // unordered_map<string,int> umap;
//     unordered_map<string,int> umap={
//         {"grapes",50},{"pinapple",100},{"cherry",150}
//     };
//     // umap["apple"]=100;
//     // umap["apple"]=50;
//     // umap["mango"]=300;

//     // cout<<"value of key :"<<umap["apple"]<<endl;
//     for(const auto& pair : umap){
//         cout<<"key :"<<pair.first<<", value :"<<pair.second<<endl;
//     }
//     cout<<endl;
//     return 0;
// }