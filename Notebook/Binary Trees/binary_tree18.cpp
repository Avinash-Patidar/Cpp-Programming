//flatten a binary tree into singly linked list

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
        left=right=NULL;
    }
};
static int idx=-1;
Node* buildTree(vector<int> preorder)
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

Node* nextRight=NULL;
void flatten(Node* root)//reverse preorder traversal(right,left,root)
{
    if(root==NULL){
        return;
    }
    flatten(root->right);
    flatten(root->left);

    root->left=NULL;
    root->right=nextRight;

    nextRight=root;
}

void printLL(Node* root)//flattened binary tree traversal 
{
    Node* temp=root;
    while(temp != NULL)
    {
      cout<<temp->data<<"->";
      temp=temp->right;
    }
    cout<<"NULL"<<endl;
}

int main()
{
    vector<int> preorder={1,2,3,-1,-1,4,-1,-1,5,-1,6,-1,-1};
    Node* root=buildTree(preorder);

    flatten(root);

    printLL(root);

    return 0;
}