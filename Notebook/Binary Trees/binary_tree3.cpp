#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;
    Node(int value){
        data=value;
        left=right=nullptr;
    }
};
static int idx=-1;
Node* buildTree(vector<int>preorder)
{
    idx++;
    if(preorder[idx]==-1){
        return NULL;
    }
    Node* root=new Node(preorder[idx]);
    root->left=buildTree(preorder);
    root->right=buildTree(preorder);

    return root;
}

void levelOrder(Node* root)
{
  queue<Node*> q;
  q.push(root);
  q.push(NULL);

  while(q.size()>0)
  {
   Node* current=q.front();
   q.pop();
   if(current==NULL)
   {
    if(q.empty()==false){
        cout<<endl;
        q.push(NULL);
        continue;
    }
    else{
        break;
    }
   }
   cout<<current->data<<" ";

   if(current->left!=NULL){
    q.push(current->left);
   }
   if(current->right!=NULL){
    q.push(current->right);
   }
  }
}

// void levelOrder(Node* root)
// {
//   queue<Node*> q;
//   q.push(root);

//   while(q.size()>0)
//   {
//    Node* current=q.front();
//    q.pop();
//    cout<<current->data<<" ";

//    if(current->left!=NULL){
//     q.push(current->left);
//    }
//    if(current->right!=NULL){
//     q.push(current->right);
//    }
//   }
// }

int main()
{
    vector<int>preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);
    levelOrder(root);

    return 0;
}