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
    root->left=buildTree(preorder);
    root->right=buildTree(preorder);

    return root;
}

Node* nextRight=nullptr;
void flatten(Node* root){
    if(root==nullptr){
        return;
    }
    flatten(root->right);
    flatten(root->left);

    root->left=nullptr;
    root->right=nextRight;

    nextRight=root;
}

void printLL(Node* root){
    Node* temp=root;
    while(temp != nullptr){
        cout<<temp->data<<"->";
        temp=temp->right;
    }
   cout<<"NULL"<<endl;
}

int main(){
    vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);

    flatten(root);

    printLL(root);

    return 0;
}

