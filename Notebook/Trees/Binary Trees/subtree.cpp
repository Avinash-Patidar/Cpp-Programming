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

bool isSubtree(Node* root,Node* subRoot){
    if(root==nullptr||subRoot==nullptr){
        return root==subRoot;
    }

    if(root->data==subRoot->data&&isSameTree(root,subRoot)){
        return true;
    }

    bool leftSide=isSubtree(root->left,subRoot);
    bool rightSide=isSubtree(root->right,subRoot);

    return leftSide||rightSide;
}

int main(){
    vector<int> preorder1={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder1);

    idx=-1;

    vector<int> preorder2={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* subRoot=buildTree(preorder2);

    bool result=isSubtree(root,subRoot);

    if(result){
        cout<<"subtree of another tree"<<endl;
    }else{
        cout<<"not subtree of another tree"<<endl;
    }

    return 0;
}
