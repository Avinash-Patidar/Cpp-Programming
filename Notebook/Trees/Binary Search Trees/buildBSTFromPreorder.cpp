#include<iostream>
#include<vector>
#include<climits>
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

Node* buildBSTFromPreorder(vector<int> preorder,int &i,int bound){
    if(i>=preorder.size() || bound<preorder[i]){
        return nullptr;
    }

    Node* root=new Node(preorder[i]);
    i++;

    root->left=buildBSTFromPreorder(preorder,i,root->data);
    root->right=buildBSTFromPreorder(preorder,i,bound);

    return root;
}

void inorder(Node* root){
    if(root==nullptr){
        return;
    }

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int main(){
    vector<int> preorder={6,3,1,4,8,9};

    int i=0;
    Node* root=buildBSTFromPreorder(preorder,i,INT_MAX);

    inorder(root);//1 3 4 6 8 9

    return 0;
}