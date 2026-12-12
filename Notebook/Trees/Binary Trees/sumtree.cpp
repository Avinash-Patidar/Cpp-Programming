#include<iostream>
#include<vector>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;
    Node(int data){
        this->data=data;
        left=right=nullptr;
    }
};

static int idx=-1;
Node* buildTree(vector<int> preorder){
    idx++;
    if(preorder[idx]==-1){
        return nullptr;
    }

    Node* root=new Node(preorder[idx]);
    root->left=buildTree(preorder);//Left Subtree
    root->right=buildTree(preorder);//Right Subtree

    return root;
}

void preOrder(Node* root){
    if(root==nullptr){
        return;
    }

    cout<<root->data<<" ";
    preOrder(root->left);//Left Subtree
    preOrder(root->right);//Right Subtree
}

int sumTree(Node* root){
    if(root==nullptr){
        return 0;
    }

    int leftSum=sumTree(root->left);
    int rightSum=sumTree(root->right);

    root->data=root->data+leftSum+rightSum;

    return root->data;
}

int main(){
    vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);

    preOrder(root);
    cout<<endl;

    sumTree(root);

    preOrder(root);
    cout<<endl;

    return 0;
}



