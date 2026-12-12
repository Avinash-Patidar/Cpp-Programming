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

bool isSameTree(Node* p,Node* q){
    if(p==nullptr||q==nullptr){
        return p==q;
    }

    bool isLeftSame=isSameTree(p->left,q->left);
    bool isRightSame=isSameTree(p->right,q->right);

    return isLeftSame&&isRightSame&&p->data==q->data;
}

int main(){
    vector<int> preorder1={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* p=buildTree(preorder1);

    idx=-1;

    vector<int> preorder2={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* q=buildTree(preorder2);

    bool result=isSameTree(p,q);

    if(result){
        cout<<"Both trees are identical"<<endl;
    }else{
        cout<<"Both trees are not identical"<<endl;
    }

    return 0;
}
