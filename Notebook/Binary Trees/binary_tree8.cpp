//check whether one binary tree is a subtree of another binary tree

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

bool isSameTree(Node* p,Node* q)
{
  if(p==NULL || q==NULL){
    return p==q;
  }

  bool isLeftSame=isSameTree(p->left,q->left);
  bool isRightSame=isSameTree(p->right,q->right);

  return isLeftSame&&isRightSame&&p->data==q->data;
}

bool isSubtree(Node* root,Node* subRoot)
{
    if(root==NULL || subRoot==NULL){
        return root==subRoot;
    }

    if(root->data==subRoot->data && isSameTree(root,subRoot)){
        return true;
    }
    
    bool leftSide=isSubtree(root->left,subRoot);
    bool rightSide=isSubtree(root->right,subRoot);

    return leftSide||rightSide;
}

int main()
{
    vector<int> preorder1={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    vector<int> preorder2={3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder1);
    idx=-1;
    Node* subRoot=buildTree(preorder2);
    
    bool result=isSubtree(root,subRoot);
    if(result==true){
        cout<<"is subtree!!"<<endl;
    }
    else{
        cout<<"not a subtree!!"<<endl;
    }

    return 0;
}



