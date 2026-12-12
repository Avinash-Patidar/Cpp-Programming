#include<iostream>
#include<queue>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;
    Node* next;
    Node(int data){
        this->data=data;
        left=right=next=nullptr;
    }
};

Node* prevNode=nullptr;
Node* connect(Node* root){
    if(root==nullptr || root->left==nullptr){
        return root;
    }

    queue<Node*> q;
    q.push(root);
    q.push(nullptr);

    while(q.size()>0){
        Node* current=q.front();
        q.pop();

        if(current==nullptr){
            if(!q.empty()){
                prevNode=current;
                q.push(nullptr);
                continue;
            }else{
                prevNode=current;
                break;
            }
        }

        if(prevNode!=nullptr){
            prevNode->next=current;
        }
        prevNode=current;

        if(current->left!=nullptr){
            q.push(current->left);
        }
                
        if(current->right!=nullptr){
            q.push(current->right);
        }
    }
   return root;
}

int main(){
    Node* root=new Node(1);

    root->left=new Node(2);
    root->right=new Node(3);

    root->left->left=new Node(4);
    root->left->right=new Node(5);

    root->right->left=new Node(6);
    root->right->right=new Node(7);

    Node* newRoot=connect(root);

    cout<<boolalpha<<(root==newRoot)<<endl;//true

    cout<<newRoot->left->next->data<<endl;//3

    cout<<newRoot->left->left->next->data<<endl;//5
    cout<<newRoot->left->left->next->next->data<<endl;//6
    cout<<newRoot->left->left->next->next->next->data<<endl;//7

    return 0;
}



