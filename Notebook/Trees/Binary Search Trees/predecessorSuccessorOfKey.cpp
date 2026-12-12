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

Node* rightMostNodeInLeftSubtree(Node* root){
    while(root->right!=nullptr){
        root=root->right;
    }
    return root;
}

Node* leftMostNodeInRightSubtree(Node* root){
    while(root->left!=nullptr){
        root=root->left;
    }
    return root;
}

vector<int> getPredecessorSuccessor(Node* root,int key){
    Node* current=root;
    Node* predecessor=nullptr;
    Node* successor=nullptr;

    while(current!=nullptr){
        if(key<current->data){
            successor=current;
            current=current->left;
        }else if(key>current->data){
            predecessor=current;
            current=current->right;
        }else{
            //key==current->data
            if(current->left!=nullptr){
                predecessor=rightMostNodeInLeftSubtree(current->left);
            }

            if(current->right!=nullptr){
                successor=leftMostNodeInRightSubtree(current->right);
            }

            break;
        }
    }
   return {predecessor->data,successor->data};
}

int main(){
    Node* root=new Node(6);

    root->left=new Node(4);
    root->right=new Node(8);

    root->left->left=new Node(1);
    root->left->right=new Node(5);

    root->right->left=new Node(7);
    root->right->right=new Node(9);

    int key=7;

    vector<int> ans=getPredecessorSuccessor(root,key);

    cout<<"predecessor :"<<ans[0]<<endl;//6
    cout<<"successor :"<<ans[1]<<endl;//8

    return 0;
}

