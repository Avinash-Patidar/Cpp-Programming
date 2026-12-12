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

//approach-I
int height(Node* root){
    if(root==nullptr){
        return 0;
    }

    int leftHeight=height(root->left);
    int rightHeight=height(root->right);

    return max(leftHeight,rightHeight)+1;
}

//O(n*n)-Time Complexity
int diameterOfBT(Node* root){
    if(root==nullptr){
        return 0;
    }

    int leftDiam=diameterOfBT(root->left);
    int rightDiam=diameterOfBT(root->right);

    int currentDiam=height(root->left)+height(root->right);

    return max(max(leftDiam,rightDiam),currentDiam);
}

//approach-II
// int ans=0;
// int height(Node* root){
//     if(root==nullptr){
//         return 0;
//     }

//     int leftHeight=height(root->left);
//     int rightHeight=height(root->right);

//     ans=max(ans,leftHeight+rightHeight);

//     return max(leftHeight,rightHeight)+1;
// }

//O(n)-Time Complexity
// int diameterOfBT(Node* root){
//     height(root);

//     return ans;
// }

int main(){
    vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);

    int length=diameterOfBT(root);
    cout<<"Length of diameter of a Binary Tree :"<<length<<endl;

    return 0;
}



