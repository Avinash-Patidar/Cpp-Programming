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

Node* prevNode=nullptr;
int minDiffBetweenTwoBSTNodes(Node* root){
    if(root==nullptr){
        return INT_MAX;
    }

    int ans=INT_MAX;

    if(root->left!=nullptr){
        int leftMin=minDiffBetweenTwoBSTNodes(root->left);
        ans=min(ans,leftMin);
    }

    if(prevNode!=nullptr){
        ans=min(ans,root->data-prevNode->data);
    }
    prevNode=root;

    if(root->right!=nullptr){
        int rightMin=minDiffBetweenTwoBSTNodes(root->right);
        ans=min(ans,rightMin);
    }

    return ans;
}

int main(){
    vector<int> vec={83,62,88,42,82,52};

    Node* root=buildBST(vec);

    int result=minDiffBetweenTwoBSTNodes(root);
    cout<<"Minimun Distance Between Two BST Nodes :"<<result<<endl;//1

    return 0;
}