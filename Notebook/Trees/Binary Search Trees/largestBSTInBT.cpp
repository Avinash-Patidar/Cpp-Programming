#include<iostream>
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

class Info{
public:
    int min;
    int max;
    int size;
    Info(int min,int max,int size){
        this->min=min;
        this->max=max;
        this->size=size;
    }
};

Info helper(Node* root){
    if(root==nullptr){
        return Info(INT_MAX,INT_MIN,0);
    }

    Info left=helper(root->left);
    Info right=helper(root->right);

    if(root->data>left.max && root->data<right.min){
        int currentMin=min(root->data,left.min);
        int currentMax=max(root->data,right.max);
        int currentSize=left.size+right.size+1;

        return Info(currentMin,currentMax,currentSize);
    }

    return Info(INT_MIN,INT_MAX,max(left.size,right.size));
}

int largestBSTInBT(Node* root){
    Info obj=helper(root);

    return obj.size;
}

int main(){
    Node* root=new Node(10);

    root->left=new Node(5);
    root->right=new Node(15);

    root->left->left=new Node(1);
    root->left->right=new Node(8);

    root->right->right=new Node(7);

    int result=largestBSTInBT(root);

    cout<<"Largest BST size in the given Binary Tree : "<<result<<endl;

    return 0;
}