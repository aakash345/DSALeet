// Lowest common ancestor of BT

#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
#include<climits>
#include<queue>
#include<stack>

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

Node* lowestCommonAncestor(Node* root, Node* a, Node* b){
    if(root==NULL || root==a || root==b){
        return root;
    }

    Node* left = lowestCommonAncestor(root->left, a, b);
    Node* right = lowestCommonAncestor(root->right, a, b);

    if(left==NULL){
        return right;
    } else if(right==NULL){
        return left;
    } else{
        return root;
    }
}

int main(){
    struct Node* root1  = new Node(1);
    root1->left = new Node(2);

    root1->right = new Node(3);
    root1->right->left = new Node(4);
    root1->right->right = new Node(5);
    root1->right->left->left = new Node(8);

    root1->right->right->left = new Node(6);
    root1->right->right->right = new Node(7);

    Node* lca = lowestCommonAncestor(root1, root1->right->right->right, root1->right->left->left);
    cout<<lca->data;
}