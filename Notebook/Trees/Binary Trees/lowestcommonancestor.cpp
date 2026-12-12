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

Node* lowestCommonAncestor(Node* root,Node* p,Node* q){
    if(root==nullptr){
        return nullptr;
    }

    if(root->data==p->data||root->data==q->data){
        return root;
    }

    Node* leftLCA=lowestCommonAncestor(root->left,p,q);
    Node* rightLCA=lowestCommonAncestor(root->right,p,q);

    if(leftLCA&&rightLCA){
        return root;
    }else if(leftLCA!=nullptr){
        return leftLCA;
    }else{
        return rightLCA;
    }
}

int main(){
    vector<int> preorder={1,2,4,-1,-1,5,8,-1,-1,9,-1,-1,3,6,-1,-1,7,-1,-1};
    Node* root=buildTree(preorder);

    Node* p=root->left->left;//4
    Node* q=root->left->right->right;//9

    Node* LCA=lowestCommonAncestor(root,p,q);

    cout<<"Lowest Common Ancestor of "<<p->data<<" and "<<q->data<<" is :"<<LCA->data<<endl;

    return 0;
}

