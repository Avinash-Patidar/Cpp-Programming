//diameter of binary tree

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

int height(Node* root)
{
    if(root==NULL){
        return 0;
    }

    int leftHt=height(root->left);
    int rightHt=height(root->right);

    return max(leftHt,rightHt)+1;
}

int diameterOfBT(Node* root)
{
    if(root==NULL)
    {
     return 0;
    }

    int leftDiam=diameterOfBT(root->left);
    int rightDiam=diameterOfBT(root->right);
    int currentDiam=height(root->left)+height(root->right);

    return max(currentDiam,max(leftDiam,rightDiam));
}

// int ans=0;
// int height(Node* root)
// {
//     if(root==NULL){
//         return 0;
//     }

//     int leftHt=height(root->left);
//     int rightHt=height(root->right);
    
//     ans=max(ans,leftHt+rightHt);

//     return max(leftHt,rightHt)+1;
// }

// int diameterOfBT(Node* root)
// {
//  height(root);

//  return ans;
// }

int main()
{
    vector<int>preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);
    
    int diameter=diameterOfBT(root);
    cout<<"diameter of binary tree :"<<diameter<<endl;

    return 0;
}
