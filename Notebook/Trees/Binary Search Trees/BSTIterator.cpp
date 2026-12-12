#include<iostream>
#include<stack>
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

class BSTIterator{
private:
    stack<Node*> stk;
public:
    void storeLeftNodes(Node* root){
        while(root!=nullptr){
            stk.push(root);
            root=root->left;
        }
    }

    BSTIterator(Node* root){
        storeLeftNodes(root);
    }

    int next(){
        Node* ans=stk.top();
        stk.pop();

        storeLeftNodes(ans->right);

        return ans->data;
    }

    bool hasNext(){
        return stk.size()>0;
    }
};

int main(){
    Node* root=new Node(7);

    root->left=new Node(3);
    root->right=new Node(15);

    root->right->left=new Node(9);
    root->right->right=new Node(20);

    BSTIterator* obj=new BSTIterator(root);

    while(obj->hasNext()){
        cout<<obj->next()<<" ";//3 7 9 15 20
    }

    //cout<<boolalpha<<(*obj).hasNext()<<endl;//false
    //cout<<boolalpha<<(*obj).next()<<endl;//UB

    return 0;
}
