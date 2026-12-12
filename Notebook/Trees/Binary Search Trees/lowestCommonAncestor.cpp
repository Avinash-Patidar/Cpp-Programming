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

Node* insert(Node* root,int val){
    if(root==nullptr){
        return new Node(val);
    }

    if(val<root->data){
        root->left=insert(root->left,val);
    }else{
        root->right=insert(root->right,val);
    }

    return root;
}

Node* buildBST(vector<int> vec){
    Node* root=nullptr;
    for(int val : vec){
        root=insert(root,val);
    }

    return root;
}

Node* lowestCommonAncestor(Node* root,Node* p,Node* q){
    if(root==nullptr){
        return nullptr;
    }

    if(root->data>p->data && root->data>q->data){
        return lowestCommonAncestor(root->left,p,q);
    }else if(root->data<p->data && root->data<q->data){
        return lowestCommonAncestor(root->right,p,q);
    }else{
        return root;
    }
}

int main(){
    vector<int> vec={3,2,1,5,6,4};

    Node* root=buildBST(vec);

    Node* p=root->right->left;//4
    Node* q=root->right->right;//6

    Node* LCA=lowestCommonAncestor(root,p,q);
    cout<<"Lowest Common Ancestor of "<<p->data<<" and "<<q->data<<" is :"<<LCA->data<<endl;//5

    return 0;
}




