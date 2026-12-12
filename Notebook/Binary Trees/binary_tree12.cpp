// lowest common ancestor of any two nodes of binary tree

#include <iostream>
#include <vector>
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

Node* lowestCommonAncestor(Node* root,Node* p,Node* q)
{
  if(root==NULL){
    return NULL;
  }
  if(root->data==p->data || root->data==q->data){
    return root;
  }

  Node* leftLCA=lowestCommonAncestor(root->left,p,q);
  Node* rightLCA=lowestCommonAncestor(root->right,p,q);

  if(leftLCA&&rightLCA){
    return root;
  }
  else if(leftLCA){
    return leftLCA;
  }
  else{
    return rightLCA;
  }
}

int main()
{
    vector<int>preorder={1,2,4,-1,-1,5,8,-1,-1,9,-1,-1,3,6,-1,-1,7,-1,-1};
    Node* root=buildTree(preorder);
    Node* p=root->left->left;
    Node* q=root->left->right->right;

    Node* LCA=lowestCommonAncestor(root,p,q);
    cout<<"lowest common ancestor for "<<p->data<<" and "<<q->data<<" is :"<<LCA->data<<endl;
    
    return 0;
}