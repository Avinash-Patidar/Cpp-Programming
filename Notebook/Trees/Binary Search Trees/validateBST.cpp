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

bool helper(Node* root,Node* min,Node* max){
    if(root==nullptr){
        return true;
    }

    if(min!=nullptr && root->data <= min->data){
        return false;
    }
    if(max!=nullptr && root->data >= max->data){
        return false;
    }

    bool leftSubtree=helper(root->left,min,root);
    bool rightSubtree=helper(root->right,root,max);

    return leftSubtree&&rightSubtree;
}

bool validateBST(Node* root){
    return helper(root,NULL,NULL);
}

int main(){
    vector<int> vec={3,2,1,5,6,4};

    Node* root=buildBST(vec);

    bool result=validateBST(root);

    if(result){
        cout<<"Given BST is a valid BST"<<endl;
    }else{
        cout<<"Given BST is not a valid BST"<<endl;
    }

    return 0;
}