#include<iostream>
#include<vector>
#include<queue>
#include<map>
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

void bottomView(Node* root){
    if(root==nullptr){
        return;
    }

    queue<pair<Node*,int>> q;//Node,HD
    map<int,int> mp;//HD,Node_Value

    q.push({root,0});

    while(!q.empty()){
        Node* current=q.front().first;
        int currentHD=q.front().second;
        q.pop();

        mp[currentHD]=current->data;

        if(current->left!=nullptr){
            q.push({current->left,currentHD-1});
        }
        if(current->right!=nullptr){
            q.push({current->right,currentHD+1});
        }
    }

    for(const auto &pair_name : mp){
        cout<<pair_name.second<<" ";
    }
    cout<<endl;
}

int main(){
    vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);

    bottomView(root);

    return 0;
}




