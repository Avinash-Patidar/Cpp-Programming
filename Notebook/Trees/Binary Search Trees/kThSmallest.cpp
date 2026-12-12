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

int count=0;
int kthSmallest(Node* root,int k){
    if(root==nullptr){
        return -1;
    }

    if(root->left!=nullptr){
        int leftAns=kthSmallest(root->left,k);
        if(leftAns!=-1){
            return leftAns;
        }
    }

    if(count+1==k){
        return root->data;
    }
    count++;

    if(root->right!=nullptr){
        int rightAns=kthSmallest(root->right,k);
        if(rightAns!=-1){
            return rightAns;
        }
    }

    return -1;
}

int main(){
    vector<int> vec={3,2,1,5,6,4};

    Node* root=buildBST(vec);

    int k=4;

    int result=kthSmallest(root,k);
    cout<<result<<endl;//4

    return 0;
}
