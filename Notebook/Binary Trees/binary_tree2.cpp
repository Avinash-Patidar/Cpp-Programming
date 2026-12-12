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

void preOrder(Node* root)//root,left,right
{
 if(root==NULL){
    return;
 }
 cout<<root->data<<" ";//1 2 3 4 5
 preOrder(root->left);
 preOrder(root->right);
}

void inOrder(Node* root)//left,root,right
{
    if(root==NULL){
        return;
    }
    inOrder(root->left);
    cout<<root->data<<" ";//2 1 4 3 5
    inOrder(root->right);
}

void postOrder(Node* root){//left,right,root
    if(root==NULL){
        return;
    }
    postOrder(root->left);
    postOrder(root->right);
    cout<<root->data<<" ";//2 4 5 3 1
}

int main()
{
    vector<int>preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);
     
    // preOrder(root);
    // inOrder(root);
    postOrder(root);

    return 0;
}