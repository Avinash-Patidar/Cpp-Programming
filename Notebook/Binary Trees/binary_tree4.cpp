//height of a binary tree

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

int height(Node* root)//follow postorder traversal
{
    if(root==NULL){
        return 0;
    }

    int leftHt=height(root->left);
    int rightHt=height(root->right);

    return max(leftHt,rightHt)+1;
}

int main()
{
    vector<int>preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);

    int heightOfBT=height(root);
    cout<<"height of binary tree :"<<heightOfBT<<endl;

    return 0;
}