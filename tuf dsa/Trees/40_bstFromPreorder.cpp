#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
#include<stack>
#include<climits>
#include<map>
#include<unordered_map>
#include<set>
#include<string>
#include<sstream>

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

void inOrder(Node* node){
    if(node==NULL){
        return;
    }
    inOrder(node->left);
    cout<<node->data<<" ";
    inOrder(node->right);
}

Node* build(vector<int>& preorder, int& idx, int ub){
    if(idx==preorder.size() || preorder[idx]>ub){
        return NULL;
    }
    Node* root = new Node(preorder[idx]);
    idx++;
    root->left = build(preorder, idx, root->data);  //for placing left child
    root->right = build(preorder, idx, ub);         //for placing right child
    return root;
}

Node* constructBST(vector<int>& preorder){
    int i = 0;
    Node* root = build(preorder, i, INT_MAX);
    return root;
}

int main(){
    vector<int> preorder = {8,5,1,7,10,12};
    Node* root = constructBST(preorder);
    inOrder(root);

}