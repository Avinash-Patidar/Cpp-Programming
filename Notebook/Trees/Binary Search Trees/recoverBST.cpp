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

void inorderTraversal(Node* root){
    if(root==nullptr){
        return;
    }

    inorderTraversal(root->left);
    cout<<root->data<<" ";
    inorderTraversal(root->right);
}

// Node* prevNode=nullptr;
// Node* first=nullptr;
// Node* second=nullptr;
// void inorder(Node* root){
//     if(root==nullptr){
//         return;
//     }

//     inorder(root->left);

//     if(prevNode!=nullptr && prevNode->data>root->data){
//         if(first==nullptr){
//             first=prevNode;
//         }
//         second=root;
//     }
//     prevNode=root;

//     inorder(root->right);
// }

Node* prevNode=nullptr;
Node* first=nullptr;
Node* second=nullptr;
void morrisInorder(Node* root){
    while(root!=nullptr){
        if(root->left==nullptr){
            
            if(prevNode!=nullptr && prevNode->data>root->data){
                if(first==nullptr){
                    first=prevNode;
                }
                second=root;
            }
            prevNode=root;

            root=root->right;
        }else{
            Node* IP=root->left;
            while(IP->right!=nullptr && IP->right!=root){
                IP=IP->right;
            }

            if(IP->right==nullptr){
                IP->right=root;//create thread
                root=root->left;
            }else{
                IP->right=nullptr;//destroy thread
                
                if(prevNode!=nullptr && prevNode->data>root->data){
                    if(first==nullptr){
                        first=prevNode;
                    }
                    second=root;
                }
                prevNode=root;

                root=root->right;
            }
        }
    }
}

void recoverBST(Node* root){
    // inorder(root);

    morrisInorder(root);

    if(first!=nullptr && second!=nullptr){
        int temp=first->data;
        first->data=second->data;
        second->data=temp;
    }
}

int main(){
    Node* root=new Node(6);

    root->left=new Node(3);
    root->right=new Node(4);

    root->left->left=new Node(1);
    root->left->right=new Node(8);
    
    root->right->right=new Node(9);

    cout<<"Before recovery :";
    inorderTraversal(root);
    cout<<endl;

    recoverBST(root);

    cout<<"After recovery :";
    inorderTraversal(root);
    cout<<endl;

    return 0;
}

