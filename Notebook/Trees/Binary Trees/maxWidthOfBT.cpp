#include<iostream>
#include<vector>
#include<queue>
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

int maximumWidthOfBT(Node* root){
    if(root==nullptr){
        return 0;
    }

    queue<pair<Node*,unsigned long long>> q;
    q.push({root,0});

    int maxWidth=0;
    while(q.size()>0){
        int currentLevelSize=q.size();

        unsigned long long stIdx=q.front().second;
        unsigned long long endIdx=q.back().second;

        maxWidth=max(maxWidth,(int)(endIdx-stIdx+1));

        for(int i=0;i<currentLevelSize;i++){
            auto current=q.front();
            q.pop();

            if(current.first->left != nullptr){
                q.push({current.first->left,current.second*2+1});
            }

            if(current.first->right != nullptr){
                q.push({current.first->right,current.second*2+2});
            }
        }
    }

  return maxWidth;
}

int main(){
    vector<int> preorder={1,3,5,-1,-1,3,-1,-1,2,-1,9,-1,-1};
    Node* root=buildTree(preorder);

    int maxWidth=maximumWidthOfBT(root);
    cout<<"Maximum width of Binary Tree :"<<maxWidth<<endl;

    return 0;
}
