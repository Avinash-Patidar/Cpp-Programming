//morris inorder traversal(iterative approach)

#include <iostream>
#include <vector>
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

void morrisInorder(Node* root)
{
    vector<int> ans;
    Node* current=root;
    while(current != NULL)
    {
        if(current->left==NULL){
          ans.push_back(current->data);
          current=current->right;
        }
        else
        {
          Node* IP=current->left;
          while(IP->right != NULL&&IP->right != current){
            IP=IP->right;
          }
          if(IP->right==NULL){
            IP->right=current;//create thread
            current=current->left;
          }
          else{
            IP->right=NULL;//destroy thread
            ans.push_back(current->data);
            current=current->right;
          }
        }
    }

    for(int value : ans){
        cout<<value<<" ";//2 1 4 3 5
    }
    cout<<endl;
}

int main()
{
    vector<int>preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);
    morrisInorder(root);

    return 0;
}