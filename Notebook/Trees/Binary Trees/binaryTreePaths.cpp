#include<iostream>
#include<vector>
#include<string>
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

void allPaths(Node* root,vector<string> &ans,string path){
    if(root->left==nullptr && root->right==nullptr){
        ans.push_back(path);
        return;
    }

    if(root->left){
        // path=path+"->"+to_string(root->left->data); //invalid, update the path inside function call
        allPaths(root->left,ans,path+"->"+to_string(root->left->data));
    }

    if(root->right){
        // path=path+"->"+to_string(root->right->data); //invalid, update the path inside function call
        allPaths(root->right,ans,path+"->"+to_string(root->right->data));
    }
}

vector<string> binaryTreePaths(Node* root){
    vector<string> ans;
    string path="";
    path=path+to_string(root->data);

    allPaths(root,ans,path);

    return ans;
}

int main(){
    vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);

    vector<string> ans=binaryTreePaths(root);
    for(string path : ans){
        cout<<path<<endl;
    }

    return 0;
}
