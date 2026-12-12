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

void inorder(Node* root){
    if(root==nullptr){
        return;
    }

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

bool search(Node* root,int key){
    if(root==nullptr){
        return false;
    }

    if(key==root->data){
        return true;
    }else if(key<root->data){
        return search(root->left,key);
    }else{
        return search(root->right,key);
    }
}

int main(){
    vector<int> vec={3,2,1,5,6,4};

    Node* root=buildBST(vec);

    inorder(root);//1 2 3 4 5 6
    cout<<endl;

    int key=6;
    bool result=search(root,key);
    if(result){
        cout<<key<<" exists in BST."<<endl;
    }else{
        cout<<key<<" does not exists in BST."<<endl;
    }

    return 0;
}