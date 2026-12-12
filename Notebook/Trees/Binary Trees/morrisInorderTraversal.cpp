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

vector<int> morrisInorder(Node* root){
    Node* current=root;
    vector<int> ans;

    while(current != nullptr){
        if(current->left == nullptr){
            ans.push_back(current->data);
            current=current->right;
        }else{
            Node* IP=current->left;
            while(IP->right!=nullptr && IP->right!=current){
                IP=IP->right;
            }

            if(IP->right==nullptr){
                IP->right=current;//create thread
                current=current->left;
            }else{
                IP->right=nullptr;//destroy thread
                ans.push_back(current->data);
                current=current->right;
            }
        }
    }

    return ans;
}

int main(){
    vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);

    vector<int> ans=morrisInorder(root);
    for(int value : ans){
        cout<<value<<" ";
    }
    cout<<endl;

    return 0;
}