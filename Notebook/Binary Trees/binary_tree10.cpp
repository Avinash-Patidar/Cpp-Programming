//top view and bottom view of binary tree

#include <iostream>
#include <vector>
#include <queue>
#include <map>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;
    Node(int value){
        data=value;
        left=right=nullptr;
    }
};
static int idx=-1;
Node* buildTree(vector<int>preorder)
{
    idx++;
    if(preorder[idx]==-1){
        return NULL;
    }
    Node* root=new Node(preorder[idx]);
    root->left=buildTree(preorder);
    root->right=buildTree(preorder);

    return root;
}

void topView(Node* root)
{
    queue<pair<Node*,int>> q;//Node,HD
    map<int,int> m;//HD,node_value
    
    q.push({root,0});
    while(q.size()>0)
    {
        Node* current=q.front().first;
        int currentHD=q.front().second;
        q.pop();

        if(m.find(currentHD)==m.end()){
            m[currentHD]=current->data;
        }

        if(current->left){
            q.push({current->left,currentHD-1});
        }
        if(current->right){
            q.push({current->right,currentHD+1});
        }
    }

    for(const auto& pair : m)
    {
        cout<<pair.second<<" ";
    }
    cout<<endl;
}

void bottomView(Node* root)
{
    queue<pair<Node*,int>> q;//Node,HD
    map<int,int> m;//HD,node_value
    
    q.push({root,0});
    while(q.size()>0)
    {
        Node* current=q.front().first;
        int currentHD=q.front().second;
        q.pop();

        if(m.find(currentHD)==m.end()){
            m[currentHD]=current->data;
        }
        else{
            m[currentHD]=current->data;
        }

        if(current->left){
            q.push({current->left,currentHD-1});
        }
        if(current->right){
            q.push({current->right,currentHD+1});
        }
    }

    for(const auto& pair : m)
    {
        cout<<pair.second<<" ";
    }
    cout<<endl;
}

int main()
{
    vector<int>preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);
    topView(root);
    bottomView(root);

    return 0;
}