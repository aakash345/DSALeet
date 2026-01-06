//Construct BST from preporder
#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
#include<climits>
#include<queue>
#include<stack>
#include<unordered_map>

using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};

Node* construct(vector<int>& preorder, int& i, int ub){
    if(i==preorder.size() || preorder[i]>ub){
        return NULL;
    }

    Node* root = new Node(preorder[i]);
    i++;
    root->left = construct(preorder, i, root->data);
    root->right = construct(preorder, i, ub);

    return root;
}

Node* buildBST(vector<int> preorder){
    int i = 0;
    return construct(preorder, i, INT_MAX);
}

int main(){
    vector<int> preorder = {8,5,1,7,10,12};
    Node* root = buildBST(preorder);
    cout<<root->data<<endl;
    cout<<root->left->data<<" "<<root->right->data<<endl;
    cout<<root->left->left->data<<" "<<root->left->right->data<<endl;
}