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

Node* insert(Node* root,int val){
    if(root==nullptr){
        return new Node(val);
    }

    if(val<root->data){
        root->left=insert(root->left,val);
    }else{
        root->right=insert(root->right,val);
    }

   return root;
}

Node* buildBST(vector<int> vec){
    Node* root=nullptr;
    for(int val : vec){
        root=insert(root,val);
    }
   return root;
}

void inorder(Node* root,vector<int> &arr){
    if(root==nullptr){
        return;
    }

    inorder(root->left,arr);
    arr.push_back(root->data);
    inorder(root->right,arr);
}

Node* buildBSTFromSortedArray(vector<int> &nums,int st,int end){
    if(st>end){
        return nullptr;
    }

    int mid=st+(end-st)/2;

    Node* root=new Node(nums[mid]);

    root->left=buildBSTFromSortedArray(nums,st,mid-1);
    root->right=buildBSTFromSortedArray(nums,mid+1,end);
    
    return root;
}

Node* mergeTwoBSTs(Node* root1,Node* root2){
    vector<int> arr1;
    vector<int> arr2;

    inorder(root1,arr1);
    inorder(root2,arr2);

    vector<int> temp;
    int i=0;
    int j=0;

    while(i<arr1.size() && j<arr2.size()){
        if(arr1[i]<arr2[j]){
            temp.push_back(arr1[i]);
            i++;
        }else{
            temp.push_back(arr2[j]);
            j++;
        }
    }

    while(i<arr1.size()){
        temp.push_back(arr1[i]);
        i++;
    }

    while(j<arr2.size()){
        temp.push_back(arr2[j]);
        j++;
    }

    return buildBSTFromSortedArray(temp,0,temp.size()-1);
}

int main(){
    vector<int> vec1={8,2,1,10};
    vector<int> vec2={5,3,0};

    Node* root1=buildBST(vec1);
    Node* root2=buildBST(vec2);

    Node* root=mergeTwoBSTs(root1,root2);

    vector<int> vec;
    inorder(root,vec);

    for(int val : vec){
        cout<<val<<" ";//0 1 2 3 5 8 10
    }
    cout<<endl;

    return 0;
}