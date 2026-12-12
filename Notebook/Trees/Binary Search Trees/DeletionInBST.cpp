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

Node* getInorderSuccessor(Node* root){
    while(root!=nullptr && root->left!=nullptr){
        root=root->left;
    }

    return root;
}

Node* deleteNodeFromBST(Node* root,int key){
    if(root==nullptr){
        return nullptr;
    }

    if(key<root->data){
        root->left=deleteNodeFromBST(root->left,key);
    }else if(key>root->data){
        root->right=deleteNodeFromBST(root->right,key);
    }else{
        //key==root->data
        //0 or 1 children
        if(root->left==nullptr){
            Node* temp=root->right;
            delete root;
            return temp;
        }else if(root->right==nullptr){
            Node* temp=root->left;
            delete root;
            return temp;
        }else{//2 children
            Node* IS=getInorderSuccessor(root->right);
            root->data=IS->data;
            root->right=deleteNodeFromBST(root->right,IS->data);
        }
    }
    return root;
}

int main(){
    vector<int> vec={3,2,1,5,6,4};

    Node* root=buildBST(vec);

    inorder(root);//1 2 3 4 5 6
    cout<<endl;

    Node* newRoot=deleteNodeFromBST(root,6);

    cout<<boolalpha<<(root==newRoot)<<endl;//true

    inorder(root);//1 2 3 4 5
    cout<<endl;

    return 0;
}


